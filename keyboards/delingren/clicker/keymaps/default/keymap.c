#include QMK_KEYBOARD_H

enum custom_keycodes {
  M_COFFEE_MACRO = SAFE_RANGE,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(M_COFFEE_MACRO)};

static const char* const phrases[] = {
    "D'oh!\n",
    "Trying is the first step towards failure.\n",
    "All hobbies suck, but if you keep at it, you might find at the end that "
    "you've managed to kill some precious time.\n",
    "Getting out of jury duty is easy. The trick is to say you're prejudiced "
    "against all races.\n",
    "Just because I don't care doesn't mean I don't understand.\n",
    "If you don't like your job, you don't strike! You just go in and do "
    "everything really half-assed.\n",
    "It's so simple to be wise. Just think of something stupid to say and then "
    "don't say it.\n",
    "It takes two to lie: one to lie and one to listen.\n",
    "To alcohol! The cause of-and solution to-all of life's problems.\n",
    "I have three kids and no money. Why can't I have no kids and three "
    "money?\n",
    "In gratitude, I present you this offering of cookies and milk. If you "
    "want me to eat them for you, give me no sign. Thy will be done.\n",
    "Every time I learn something new, it pushes some old stuff out of my "
    "brain.\n",
    "Remember, honey, we're disobeying an unjust law here. We're patriots, "
    "like all those people in jail.\n",
    "Five days? But I'm mad now! I'd kill you if I had my gun.\n",
    "They got chairs with wheels, machines that breathe for you... I've been a "
    "sucker my whole life using my own body!\n",
    "To start, press any key. Where's the 'Any' key? I see Esc, Ctrl, and "
    "Pig-Up. There doesn't seem to be any 'Any' key!\n",
    "Can't murder now, eating.\n",
    "Well, I hope you've learned your lesson, Lisa: never help anyone.\n",
    "The key to parenting is: don't overthink it. Because overthinking leads "
    "to... What were we talking about?\n",
    "Weaseling out of things is important to learn. It's what separates us "
    "from the animals! Except the weasel.\n",
    "You don't win friends with salad.\n",
};
static const size_t phrase_count = sizeof(phrases) / sizeof(phrases[0]);
static size_t phrase_idx = 0;

bool process_record_user(uint16_t keycode, keyrecord_t* record) {
  if (!record->event.pressed) {
    return true;
  }

  switch (keycode) {
    case M_COFFEE_MACRO:
      SEND_STRING(phrases[phrase_idx]);
      phrase_idx = (phrase_idx + 1) % phrase_count;
      return false;
  }

  return true;
}