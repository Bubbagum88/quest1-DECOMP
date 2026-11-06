package com.google.common.base;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.Arrays;

/* loaded from: classes.dex */
public abstract class CharMatcher implements Predicate<Character> {

    public final class AnyOf extends CharMatcher {
        public final char[] chars;

        public AnyOf(CharSequence chars) {
            char[] charArray = chars.toString().toCharArray();
            this.chars = charArray;
            Arrays.sort(charArray);
        }

        @Override // com.google.common.base.Predicate
        @Deprecated
        public /* bridge */ /* synthetic */ boolean apply(Character character) {
            return matches(character.charValue());
        }

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return AnonymousClass002.A1J(Arrays.binarySearch(this.chars, c));
        }

        public String toString() {
            StringBuilder sbA0o = AnonymousClass000.A0o("CharMatcher.anyOf(\"");
            for (char c : this.chars) {
                sbA0o.append(CharMatcher.showCharacter(c));
            }
            return AnonymousClass000.A0i("\")", sbA0o);
        }
    }

    public abstract class FastMatcher extends CharMatcher {
        @Override // com.google.common.base.Predicate
        @Deprecated
        public /* bridge */ /* synthetic */ boolean apply(Character character) {
            return matches(character.charValue());
        }
    }

    public final class InRange extends FastMatcher {
        public final char endInclusive;
        public final char startInclusive;

        public InRange(char startInclusive, char endInclusive) {
            Preconditions.checkArgument(AnonymousClass002.A1P(endInclusive, startInclusive));
            this.startInclusive = startInclusive;
            this.endInclusive = endInclusive;
        }

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return this.startInclusive <= c && c <= this.endInclusive;
        }

        public String toString() {
            return AbstractC10410d4.A0Y("CharMatcher.inRange('", CharMatcher.showCharacter(this.startInclusive), "', '", CharMatcher.showCharacter(this.endInclusive), "')");
        }
    }

    public final class Is extends FastMatcher {
        public final char match;

        public Is(char match) {
            this.match = match;
        }

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return AnonymousClass002.A1O(c, this.match);
        }

        @Override // com.google.common.base.CharMatcher
        public CharMatcher or(CharMatcher other) {
            return !other.matches(this.match) ? new Or(this, other) : other;
        }

        public String toString() {
            return AbstractC10410d4.A0O("CharMatcher.is('", CharMatcher.showCharacter(this.match), "')");
        }
    }

    public final class IsEither extends FastMatcher {
        public final char match1;
        public final char match2;

        public IsEither(char match1, char match2) {
            this.match1 = match1;
            this.match2 = match2;
        }

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return c == this.match1 || c == this.match2;
        }

        public String toString() {
            return AbstractC10410d4.A0V("CharMatcher.anyOf(\"", CharMatcher.showCharacter(this.match1), CharMatcher.showCharacter(this.match2), "\")");
        }
    }

    public abstract class NamedFastMatcher extends FastMatcher {
        public final String description = "CharMatcher.none()";

        public NamedFastMatcher(String description) {
        }

        public final String toString() {
            return this.description;
        }
    }

    public final class None extends NamedFastMatcher {
        public static final CharMatcher INSTANCE = new None();

        public None() {
            super("CharMatcher.none()");
        }

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return false;
        }

        @Override // com.google.common.base.CharMatcher
        public CharMatcher or(CharMatcher other) {
            other.getClass();
            return other;
        }
    }

    public final class Or extends CharMatcher {
        public final CharMatcher first;
        public final CharMatcher second;

        public Or(CharMatcher a, CharMatcher b) {
            this.first = a;
            b.getClass();
            this.second = b;
        }

        @Override // com.google.common.base.Predicate
        @Deprecated
        public /* bridge */ /* synthetic */ boolean apply(Character character) {
            return matches(character.charValue());
        }

        @Override // com.google.common.base.CharMatcher
        public boolean matches(char c) {
            return this.first.matches(c) || this.second.matches(c);
        }

        public String toString() {
            StringBuilder sbA0o = AnonymousClass000.A0o("CharMatcher.or(");
            AnonymousClass002.A1E(sbA0o, this.first);
            return AnonymousClass003.A0Y(this.second, sbA0o);
        }
    }

    public static CharMatcher anyOf(final CharSequence sequence) {
        int length = sequence.length();
        return length != 0 ? length != 1 ? length != 2 ? new AnyOf(sequence) : new IsEither(sequence.charAt(0), sequence.charAt(1)) : new Is(sequence.charAt(0)) : None.INSTANCE;
    }

    public static String showCharacter(char c) {
        char[] cArr = new char[6];
        int i = 0;
        cArr[0] = '\\';
        cArr[1] = 'u';
        cArr[2] = 0;
        cArr[3] = 0;
        cArr[4] = 0;
        cArr[5] = 0;
        do {
            cArr[5 - i] = "0123456789ABCDEF".charAt(c & 15);
            c = (char) (c >> 4);
            i++;
        } while (i < 4);
        return String.copyValueOf(cArr);
    }

    public abstract boolean matches(char c);

    public CharMatcher or(CharMatcher other) {
        return new Or(this, other);
    }
}
