package com.facebook.common.i18n;

import java.text.BreakIterator;

/* loaded from: classes.dex */
public final class StringLengthHelper {
    public static int getSafeLength(String str) {
        BreakIterator characterInstance = BreakIterator.getCharacterInstance();
        characterInstance.setText(str);
        return characterInstance.last();
    }
}
