package androidx.core.text;

import X.AnonymousClass000;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import java.util.Locale;
import kotlin.text.Typography;

/* loaded from: classes.dex */
public final class BidiFormatter {
    public static final int DEFAULT_FLAGS = 2;
    public static final BidiFormatter DEFAULT_LTR_INSTANCE;
    public static final BidiFormatter DEFAULT_RTL_INSTANCE;
    public static final int DIR_LTR = -1;
    public static final int DIR_RTL = 1;
    public static final int DIR_UNKNOWN = 0;
    public static final String EMPTY_STRING = "";
    public static final int FLAG_STEREO_RESET = 2;
    public static final char LRE = 8234;
    public static final char PDF = 8236;
    public static final char RLE = 8235;
    public final TextDirectionHeuristicCompat mDefaultTextDirectionHeuristicCompat;
    public final int mFlags;
    public final boolean mIsRtlContext;
    public static final TextDirectionHeuristicCompat DEFAULT_TEXT_DIRECTION_HEURISTIC = TextDirectionHeuristicsCompat.FIRSTSTRONG_LTR;
    public static final char LRM = 8206;
    public static final String LRM_STRING = Character.toString(LRM);
    public static final char RLM = 8207;
    public static final String RLM_STRING = Character.toString(RLM);

    public final class Builder {
        public int mFlags;
        public boolean mIsRtlContext;
        public TextDirectionHeuristicCompat mTextDirectionHeuristicCompat;

        public static BidiFormatter getDefaultInstanceFromContext(boolean z) {
            return z ? BidiFormatter.DEFAULT_RTL_INSTANCE : BidiFormatter.DEFAULT_LTR_INSTANCE;
        }

        private void initialize(boolean z) {
            this.mIsRtlContext = z;
            this.mTextDirectionHeuristicCompat = BidiFormatter.DEFAULT_TEXT_DIRECTION_HEURISTIC;
            this.mFlags = 2;
        }

        public BidiFormatter build() {
            int i = this.mFlags;
            return (i == 2 && this.mTextDirectionHeuristicCompat == BidiFormatter.DEFAULT_TEXT_DIRECTION_HEURISTIC) ? getDefaultInstanceFromContext(this.mIsRtlContext) : new BidiFormatter(this.mIsRtlContext, i, this.mTextDirectionHeuristicCompat);
        }

        public Builder setTextDirectionHeuristic(TextDirectionHeuristicCompat textDirectionHeuristicCompat) {
            this.mTextDirectionHeuristicCompat = textDirectionHeuristicCompat;
            return this;
        }

        public Builder stereoReset(boolean z) {
            int i = this.mFlags;
            int i2 = i & (-3);
            if (z) {
                i2 = i | 2;
            }
            this.mFlags = i2;
            return this;
        }

        public Builder(Locale locale) {
            initialize(BidiFormatter.isRtlLocale(locale));
        }

        public Builder(boolean z) {
            initialize(z);
        }

        public Builder() {
            initialize(BidiFormatter.isRtlLocale(Locale.getDefault()));
        }
    }

    public class DirectionalityEstimator {
        public int charIndex;
        public final boolean isHtml;
        public char lastChar;
        public final int length;
        public final CharSequence text;
        public static final int DIR_TYPE_CACHE_SIZE = 1792;
        public static final byte[] DIR_TYPE_CACHE = new byte[DIR_TYPE_CACHE_SIZE];

        /* JADX WARN: Code restructure failed: missing block: B:39:0x0039, code lost:
        
            if (r3 == 0) goto L26;
         */
        /* JADX WARN: Code restructure failed: missing block: B:40:0x003b, code lost:
        
            return r3;
         */
        /* JADX WARN: Code restructure failed: missing block: B:42:0x003e, code lost:
        
            if (r8.charIndex <= 0) goto L58;
         */
        /* JADX WARN: Code restructure failed: missing block: B:44:0x0044, code lost:
        
            switch(dirTypeBackward()) {
                case 14: goto L55;
                case 15: goto L55;
                case 16: goto L56;
                case 17: goto L56;
                case 18: goto L57;
                default: goto L62;
            };
         */
        /* JADX WARN: Code restructure failed: missing block: B:46:0x0048, code lost:
        
            if (r4 != r2) goto L35;
         */
        /* JADX WARN: Code restructure failed: missing block: B:47:0x004e, code lost:
        
            r2 = r2 - 1;
         */
        /* JADX WARN: Code restructure failed: missing block: B:51:0x004a, code lost:
        
            return -1;
         */
        /* JADX WARN: Code restructure failed: missing block: B:53:0x004b, code lost:
        
            if (r4 != r2) goto L35;
         */
        /* JADX WARN: Code restructure failed: missing block: B:55:0x004d, code lost:
        
            return 1;
         */
        /* JADX WARN: Code restructure failed: missing block: B:57:0x0051, code lost:
        
            r2 = r2 + 1;
         */
        /* JADX WARN: Code restructure failed: missing block: B:61:0x0038, code lost:
        
            return 0;
         */
        /* JADX WARN: Code restructure failed: missing block: B:63:0x0036, code lost:
        
            if (r4 == 0) goto L23;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public int getEntryDir() {
            /*
                r8 = this;
                r7 = 0
                r8.charIndex = r7
                r6 = -1
                r5 = 1
                r4 = 0
                r3 = 0
                r2 = 0
            L8:
                int r1 = r8.charIndex
                int r0 = r8.length
                if (r1 >= r0) goto L36
                if (r4 != 0) goto L39
                byte r1 = r8.dirTypeForward()
                if (r1 == 0) goto L33
                if (r1 == r5) goto L30
                r0 = 2
                if (r1 == r0) goto L30
                r0 = 9
                if (r1 == r0) goto L8
                switch(r1) {
                    case 14: goto L24;
                    case 15: goto L24;
                    case 16: goto L28;
                    case 17: goto L28;
                    case 18: goto L2c;
                    default: goto L22;
                }
            L22:
                r4 = r2
                goto L8
            L24:
                int r2 = r2 + 1
                r3 = -1
                goto L8
            L28:
                int r2 = r2 + 1
                r3 = 1
                goto L8
            L2c:
                int r2 = r2 + (-1)
                r3 = 0
                goto L8
            L30:
                if (r2 != 0) goto L22
                return r5
            L33:
                if (r2 != 0) goto L22
                return r6
            L36:
                if (r4 != 0) goto L39
            L38:
                return r7
            L39:
                if (r3 == 0) goto L3c
                return r3
            L3c:
                int r0 = r8.charIndex
                if (r0 <= 0) goto L38
                byte r0 = r8.dirTypeBackward()
                switch(r0) {
                    case 14: goto L48;
                    case 15: goto L48;
                    case 16: goto L4b;
                    case 17: goto L4b;
                    case 18: goto L51;
                    default: goto L47;
                }
            L47:
                goto L3c
            L48:
                if (r4 != r2) goto L4e
                return r6
            L4b:
                if (r4 != r2) goto L4e
                return r5
            L4e:
                int r2 = r2 + (-1)
                goto L3c
            L51:
                int r2 = r2 + 1
                goto L3c
            */
            throw new UnsupportedOperationException("Method not decompiled: androidx.core.text.BidiFormatter.DirectionalityEstimator.getEntryDir():int");
        }

        static {
            int i = 0;
            do {
                DIR_TYPE_CACHE[i] = Character.getDirectionality(i);
                i++;
            } while (i < 1792);
        }

        public static byte getCachedDirectionality(char c) {
            return c < 1792 ? DIR_TYPE_CACHE[c] : Character.getDirectionality(c);
        }

        private byte skipEntityBackward() {
            char charAt;
            int i = this.charIndex;
            do {
                int i2 = this.charIndex;
                if (i2 <= 0) {
                    break;
                }
                CharSequence charSequence = this.text;
                int i3 = i2 - 1;
                this.charIndex = i3;
                charAt = charSequence.charAt(i3);
                this.lastChar = charAt;
                if (charAt == '&') {
                    return (byte) 12;
                }
            } while (charAt != ';');
            this.charIndex = i;
            this.lastChar = ';';
            return (byte) 13;
        }

        private byte skipEntityForward() {
            char charAt;
            do {
                int i = this.charIndex;
                if (i >= this.length) {
                    return (byte) 12;
                }
                CharSequence charSequence = this.text;
                this.charIndex = i + 1;
                charAt = charSequence.charAt(i);
                this.lastChar = charAt;
            } while (charAt != ';');
            return (byte) 12;
        }

        private byte skipTagBackward() {
            char charAt;
            int i = this.charIndex;
            while (true) {
                int i2 = this.charIndex;
                if (i2 <= 0) {
                    break;
                }
                CharSequence charSequence = this.text;
                int i3 = i2 - 1;
                this.charIndex = i3;
                char charAt2 = charSequence.charAt(i3);
                this.lastChar = charAt2;
                if (charAt2 != '<') {
                    if (charAt2 == '>') {
                        break;
                    }
                    if (charAt2 == '\"' || charAt2 == '\'') {
                        do {
                            int i4 = this.charIndex;
                            if (i4 > 0) {
                                CharSequence charSequence2 = this.text;
                                int i5 = i4 - 1;
                                this.charIndex = i5;
                                charAt = charSequence2.charAt(i5);
                                this.lastChar = charAt;
                            }
                        } while (charAt != charAt2);
                    }
                } else {
                    return (byte) 12;
                }
            }
            this.charIndex = i;
            this.lastChar = Typography.greater;
            return (byte) 13;
        }

        private byte skipTagForward() {
            char charAt;
            int i = this.charIndex;
            while (true) {
                int i2 = this.charIndex;
                if (i2 >= this.length) {
                    this.charIndex = i;
                    this.lastChar = Typography.less;
                    return (byte) 13;
                }
                CharSequence charSequence = this.text;
                this.charIndex = i2 + 1;
                char charAt2 = charSequence.charAt(i2);
                this.lastChar = charAt2;
                if (charAt2 == '>') {
                    return (byte) 12;
                }
                if (charAt2 == '\"' || charAt2 == '\'') {
                    do {
                        int i3 = this.charIndex;
                        if (i3 < this.length) {
                            CharSequence charSequence2 = this.text;
                            this.charIndex = i3 + 1;
                            charAt = charSequence2.charAt(i3);
                            this.lastChar = charAt;
                        }
                    } while (charAt != charAt2);
                }
            }
        }

        public byte dirTypeBackward() {
            char charAt = this.text.charAt(this.charIndex - 1);
            this.lastChar = charAt;
            if (Character.isLowSurrogate(charAt)) {
                int codePointBefore = Character.codePointBefore(this.text, this.charIndex);
                this.charIndex -= Character.charCount(codePointBefore);
                return Character.getDirectionality(codePointBefore);
            }
            this.charIndex--;
            byte cachedDirectionality = getCachedDirectionality(this.lastChar);
            if (!this.isHtml) {
                return cachedDirectionality;
            }
            char c = this.lastChar;
            return c == '>' ? skipTagBackward() : c == ';' ? skipEntityBackward() : cachedDirectionality;
        }

        public byte dirTypeForward() {
            char charAt = this.text.charAt(this.charIndex);
            this.lastChar = charAt;
            if (Character.isHighSurrogate(charAt)) {
                int codePointAt = Character.codePointAt(this.text, this.charIndex);
                this.charIndex += Character.charCount(codePointAt);
                return Character.getDirectionality(codePointAt);
            }
            this.charIndex++;
            byte cachedDirectionality = getCachedDirectionality(this.lastChar);
            if (!this.isHtml) {
                return cachedDirectionality;
            }
            char c = this.lastChar;
            return c == '<' ? skipTagForward() : c == '&' ? skipEntityForward() : cachedDirectionality;
        }

        public int getExitDir() {
            this.charIndex = this.length;
            int i = 0;
            int i2 = 0;
            while (this.charIndex > 0) {
                byte dirTypeBackward = dirTypeBackward();
                if (dirTypeBackward != 0) {
                    if (dirTypeBackward == 1 || dirTypeBackward == 2) {
                        if (i2 == 0) {
                            return 1;
                        }
                    } else if (dirTypeBackward != 9) {
                        switch (dirTypeBackward) {
                            case 14:
                            case 15:
                                if (i == i2) {
                                    return -1;
                                }
                                i2--;
                                break;
                            case 16:
                            case 17:
                                if (i == i2) {
                                    return 1;
                                }
                                i2--;
                                break;
                            case 18:
                                i2++;
                                break;
                        }
                    } else {
                        continue;
                    }
                } else if (i2 == 0) {
                    return -1;
                }
                if (i == 0) {
                    i = i2;
                }
            }
            return 0;
        }

        public DirectionalityEstimator(CharSequence charSequence, boolean z) {
            this.text = charSequence;
            this.isHtml = z;
            this.length = charSequence.length();
        }
    }

    public static int getEntryDir(CharSequence charSequence) {
        return new DirectionalityEstimator(charSequence, false).getEntryDir();
    }

    public static int getExitDir(CharSequence charSequence) {
        return new DirectionalityEstimator(charSequence, false).getExitDir();
    }

    static {
        TextDirectionHeuristicCompat textDirectionHeuristicCompat = DEFAULT_TEXT_DIRECTION_HEURISTIC;
        DEFAULT_LTR_INSTANCE = new BidiFormatter(false, 2, textDirectionHeuristicCompat);
        DEFAULT_RTL_INSTANCE = new BidiFormatter(true, 2, textDirectionHeuristicCompat);
    }

    public static BidiFormatter getInstance(Locale locale) {
        return new Builder(locale).build();
    }

    public boolean getStereoReset() {
        return AnonymousClass000.A1S(this.mFlags & 2);
    }

    public boolean isRtl(CharSequence charSequence) {
        return this.mDefaultTextDirectionHeuristicCompat.isRtl(charSequence, 0, charSequence.length());
    }

    public CharSequence unicodeWrap(CharSequence charSequence, boolean z) {
        return unicodeWrap(charSequence, this.mDefaultTextDirectionHeuristicCompat, z);
    }

    public BidiFormatter(boolean z, int i, TextDirectionHeuristicCompat textDirectionHeuristicCompat) {
        this.mIsRtlContext = z;
        this.mFlags = i;
        this.mDefaultTextDirectionHeuristicCompat = textDirectionHeuristicCompat;
    }

    public static boolean isRtlLocale(Locale locale) {
        return TextUtils.getLayoutDirectionFromLocale(locale) == 1;
    }

    private String markAfter(CharSequence charSequence, TextDirectionHeuristicCompat textDirectionHeuristicCompat) {
        boolean isRtl = textDirectionHeuristicCompat.isRtl(charSequence, 0, charSequence.length());
        return (this.mIsRtlContext || !(isRtl || getExitDir(charSequence) == 1)) ? this.mIsRtlContext ? (!isRtl || getExitDir(charSequence) == -1) ? RLM_STRING : "" : "" : LRM_STRING;
    }

    private String markBefore(CharSequence charSequence, TextDirectionHeuristicCompat textDirectionHeuristicCompat) {
        boolean isRtl = textDirectionHeuristicCompat.isRtl(charSequence, 0, charSequence.length());
        return (this.mIsRtlContext || !(isRtl || getEntryDir(charSequence) == 1)) ? this.mIsRtlContext ? (!isRtl || getEntryDir(charSequence) == -1) ? RLM_STRING : "" : "" : LRM_STRING;
    }

    public boolean isRtlContext() {
        return this.mIsRtlContext;
    }

    public static BidiFormatter getInstance(boolean z) {
        return new Builder(z).build();
    }

    public boolean isRtl(String str) {
        return isRtl((CharSequence) str);
    }

    public String unicodeWrap(String str, TextDirectionHeuristicCompat textDirectionHeuristicCompat, boolean z) {
        if (str == null) {
            return null;
        }
        return unicodeWrap((CharSequence) str, textDirectionHeuristicCompat, z).toString();
    }

    public static BidiFormatter getInstance() {
        return new Builder().build();
    }

    public CharSequence unicodeWrap(CharSequence charSequence, TextDirectionHeuristicCompat textDirectionHeuristicCompat, boolean z) {
        TextDirectionHeuristicCompat textDirectionHeuristicCompat2;
        TextDirectionHeuristicCompat textDirectionHeuristicCompat3;
        if (charSequence == null) {
            return null;
        }
        boolean isRtl = textDirectionHeuristicCompat.isRtl(charSequence, 0, charSequence.length());
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        if (AnonymousClass000.A1S(this.mFlags & 2) && z) {
            if (isRtl) {
                textDirectionHeuristicCompat3 = TextDirectionHeuristicsCompat.RTL;
            } else {
                textDirectionHeuristicCompat3 = TextDirectionHeuristicsCompat.LTR;
            }
            spannableStringBuilder.append((CharSequence) markBefore(charSequence, textDirectionHeuristicCompat3));
        }
        if (isRtl != this.mIsRtlContext) {
            char c = LRE;
            if (isRtl) {
                c = RLE;
            }
            spannableStringBuilder.append(c);
            spannableStringBuilder.append(charSequence);
            spannableStringBuilder.append(PDF);
        } else {
            spannableStringBuilder.append(charSequence);
        }
        if (!z) {
            return spannableStringBuilder;
        }
        if (isRtl) {
            textDirectionHeuristicCompat2 = TextDirectionHeuristicsCompat.RTL;
        } else {
            textDirectionHeuristicCompat2 = TextDirectionHeuristicsCompat.LTR;
        }
        spannableStringBuilder.append((CharSequence) markAfter(charSequence, textDirectionHeuristicCompat2));
        return spannableStringBuilder;
    }

    public String unicodeWrap(String str, TextDirectionHeuristicCompat textDirectionHeuristicCompat) {
        return unicodeWrap(str, textDirectionHeuristicCompat, true);
    }

    public String unicodeWrap(String str, boolean z) {
        return unicodeWrap(str, this.mDefaultTextDirectionHeuristicCompat, z);
    }

    public CharSequence unicodeWrap(CharSequence charSequence, TextDirectionHeuristicCompat textDirectionHeuristicCompat) {
        return unicodeWrap(charSequence, textDirectionHeuristicCompat, true);
    }

    public CharSequence unicodeWrap(CharSequence charSequence) {
        return unicodeWrap(charSequence, this.mDefaultTextDirectionHeuristicCompat, true);
    }

    public String unicodeWrap(String str) {
        return unicodeWrap(str, this.mDefaultTextDirectionHeuristicCompat, true);
    }
}
