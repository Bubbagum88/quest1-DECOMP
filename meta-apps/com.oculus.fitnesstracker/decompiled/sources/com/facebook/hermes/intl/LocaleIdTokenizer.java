package com.facebook.hermes.intl;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public class LocaleIdTokenizer {
    public CharSequence mLocaleIdBuffer;
    public int mCurrentSubtagStart = 0;
    public int mCurrentSubtagEnd = -1;

    public class LocaleIdSubtag {
        public CharSequence mLocaleIdBuffer;
        public int mSubtagEnd;
        public int mSubtagStart;

        public LocaleIdSubtag(CharSequence charSequence, int i, int i2) {
            this.mLocaleIdBuffer = "";
            this.mSubtagStart = 0;
            this.mSubtagEnd = 0;
            this.mLocaleIdBuffer = charSequence;
            this.mSubtagStart = i;
            this.mSubtagEnd = i2;
        }

        public boolean isExtensionSingleton() {
            return IntlTextUtils.isAlphaNum(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd, 1, 1);
        }

        public boolean isOtherExtension() {
            return IntlTextUtils.isOtherExtension(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isPrivateUseExtension() {
            return IntlTextUtils.isPrivateUseExtension(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isTranformedExtensionTKey() {
            return IntlTextUtils.isTranformedExtensionTKey(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isTranformedExtensionTValueItem() {
            return IntlTextUtils.isTranformedExtensionTValueItem(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isUnicodeExtensionAttribute() {
            return IntlTextUtils.isUnicodeExtensionAttribute(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isUnicodeExtensionKey() {
            return IntlTextUtils.isUnicodeExtensionKey(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isUnicodeExtensionKeyTypeItem() {
            return IntlTextUtils.isUnicodeExtensionKeyTypeItem(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isUnicodeLanguageSubtag() {
            return IntlTextUtils.isUnicodeLanguageSubtag(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isUnicodeRegionSubtag() {
            return IntlTextUtils.isUnicodeRegionSubtag(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public boolean isUnicodeScriptSubtag() {
            return IntlTextUtils.isAlpha(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd, 4, 4);
        }

        public boolean isUnicodeVariantSubtag() {
            return IntlTextUtils.isUnicodeVariantSubtag(this.mLocaleIdBuffer, this.mSubtagStart, this.mSubtagEnd);
        }

        public void reset() {
            this.mLocaleIdBuffer = "";
            this.mSubtagStart = 0;
            this.mSubtagEnd = 0;
        }

        public String toLowerString() {
            StringBuffer stringBuffer = new StringBuffer();
            for (int i = this.mSubtagStart; i <= this.mSubtagEnd; i++) {
                stringBuffer.append(Character.toLowerCase(this.mLocaleIdBuffer.charAt(i)));
            }
            return stringBuffer.toString();
        }

        public String toString() {
            return this.mLocaleIdBuffer.subSequence(this.mSubtagStart, this.mSubtagEnd + 1).toString();
        }

        public String toTitleString() {
            StringBuffer stringBuffer = new StringBuffer();
            int i = this.mSubtagStart;
            while (i <= this.mSubtagEnd) {
                int i2 = this.mSubtagStart;
                char charAt = this.mLocaleIdBuffer.charAt(i);
                stringBuffer.append(i == i2 ? Character.toUpperCase(charAt) : Character.toLowerCase(charAt));
                i++;
            }
            return stringBuffer.toString();
        }

        public String toUpperString() {
            StringBuffer stringBuffer = new StringBuffer();
            for (int i = this.mSubtagStart; i <= this.mSubtagEnd; i++) {
                stringBuffer.append(Character.toUpperCase(this.mLocaleIdBuffer.charAt(i)));
            }
            return stringBuffer.toString();
        }
    }

    public class LocaleIdSubtagIterationFailed extends Exception {
        public LocaleIdSubtagIterationFailed() {
        }
    }

    public static boolean isSubtagSeparator(char c) {
        return AnonymousClass000.A1S(c, 45);
    }

    public boolean hasMoreSubtags() {
        return this.mLocaleIdBuffer.length() > 0 && this.mCurrentSubtagEnd < this.mLocaleIdBuffer.length() - 1;
    }

    public LocaleIdTokenizer(CharSequence charSequence) {
        this.mLocaleIdBuffer = charSequence;
    }

    public LocaleIdSubtag nextSubtag() {
        if (!hasMoreSubtags()) {
            throw new LocaleIdSubtagIterationFailed();
        }
        int i = this.mCurrentSubtagEnd;
        int i2 = this.mCurrentSubtagStart;
        if (i >= i2) {
            if (!AnonymousClass000.A1S(this.mLocaleIdBuffer.charAt(i + 1), 45)) {
                throw new LocaleIdSubtagIterationFailed();
            }
            if (this.mCurrentSubtagEnd + 2 == this.mLocaleIdBuffer.length()) {
                throw new LocaleIdSubtagIterationFailed();
            }
            i2 = this.mCurrentSubtagEnd + 2;
            this.mCurrentSubtagStart = i2;
        }
        while (true) {
            this.mCurrentSubtagEnd = i2;
            if (i2 >= this.mLocaleIdBuffer.length() || AnonymousClass000.A1S(this.mLocaleIdBuffer.charAt(this.mCurrentSubtagEnd), 45)) {
                break;
            }
            i2 = this.mCurrentSubtagEnd + 1;
        }
        int i3 = this.mCurrentSubtagEnd;
        int i4 = this.mCurrentSubtagStart;
        if (i3 <= i4) {
            throw new LocaleIdSubtagIterationFailed();
        }
        int i5 = i3 - 1;
        this.mCurrentSubtagEnd = i5;
        return new LocaleIdSubtag(this.mLocaleIdBuffer, i4, i5);
    }
}
