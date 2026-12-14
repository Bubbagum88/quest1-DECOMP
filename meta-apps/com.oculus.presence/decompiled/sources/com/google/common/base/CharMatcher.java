package com.google.common.base;

import X.AnonymousClass000;
import X.C00170Hu;

/* loaded from: classes.dex */
public abstract class CharMatcher {

    public abstract class FastMatcher extends CharMatcher {
    }

    public final class Is extends FastMatcher {
        public final char match = '.';

        public Is(char c) {
        }

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return AnonymousClass000.A1V(c, this.match);
        }

        public String toString() {
            char c = this.match;
            char[] cArr = {'\\', 'u', 0, 0, 0, 0};
            for (int i = 0; i < 4; i++) {
                cArr[5 - i] = "0123456789ABCDEF".charAt(c & 15);
                c = (char) (c >> 4);
            }
            return C00170Hu.A0B("CharMatcher.is('", String.copyValueOf(cArr), "')");
        }
    }

    public abstract class NamedFastMatcher extends FastMatcher {
        public final String description = "CharMatcher.none()";

        public NamedFastMatcher(String str) {
        }

        public final String toString() {
            return this.description;
        }
    }

    public final class None extends NamedFastMatcher {
        public static final None INSTANCE = new None();

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return false;
        }

        public None() {
            super("CharMatcher.none()");
        }

        @Override // com.google.common.base.CharMatcher
        public int indexIn(CharSequence charSequence, int i) {
            Preconditions.checkPositionIndex(i, charSequence.length());
            return -1;
        }
    }

    public abstract boolean matches(char c);

    public int indexIn(CharSequence charSequence, int i) {
        int length = charSequence.length();
        Preconditions.checkPositionIndex(i, length);
        while (i < length) {
            if (matches(charSequence.charAt(i))) {
                return i;
            }
            i++;
        }
        return -1;
    }
}
