package kotlin;

import android.text.Editable;
import android.text.Spannable;
import android.text.SpannableString;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ui.emoji.model.Emoji;
import com.oculus.socialplatform.tablet.emoji.MessengerVrEmojiUtil;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2vw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13652vw {
    public static final int PROCESS_FULL_STRING = -1;

    public abstract void addDebugSpan(Spannable spannable, int i, int i2);

    public boolean addEmojiSpans(Spannable spannable, int i, boolean z) {
        return addEmojiSpansInternal(spannable, i, 0, -1, z);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x001b, code lost:
    
        if (parseAndAddEmojiSpans(r11, r6, r13, r8, r12) == false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean addEmojiSpansInternal(android.text.Spannable r11, int r12, int r13, int r14, boolean r15) {
        /*
            r10 = this;
            r5 = r11
            int r6 = r11.length()
            r0 = -1
            r7 = r13
            int r8 = r14 + r13
            if (r14 != r0) goto Lc
            r8 = r6
        Lc:
            boolean r0 = hasEmojiQuick(r11, r13, r8)
            r3 = 1
            r2 = 0
            r4 = r10
            r9 = r12
            if (r0 == 0) goto L1d
            boolean r0 = r4.parseAndAddEmojiSpans(r5, r6, r7, r8, r9)
            r1 = 1
            if (r0 != 0) goto L1e
        L1d:
            r1 = 0
        L1e:
            if (r15 == 0) goto L26
            boolean r0 = r10.replaceEmoticonsWithEmojis(r11, r2, r8, r12)
            if (r0 != 0) goto L29
        L26:
            if (r1 != 0) goto L29
            r3 = 0
        L29:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC13652vw.addEmojiSpansInternal(android.text.Spannable, int, int, int, boolean):boolean");
    }

    public abstract void complainLoudly(String str, Object... objArr);

    @Nullable
    public abstract Object createFallbackSpan(CharSequence charSequence, int i, int i2, int i3);

    @Nullable
    public abstract Object createTypefaceEmojiSpan(int i);

    @Nullable
    public abstract Object createTypefaceEmoticonSpan(Emoji emoji, int i);

    public int findEmojiSpanStopForSpans(Spannable spannable, int i, int i2) {
        int i3 = i;
        AbstractC13662vy abstractC13662vy = C13692w1.A00;
        int i4 = -1;
        while (true) {
            i3 = abstractC13662vy.A00(spannable, abstractC13662vy.A01, abstractC13662vy.A00, i3, i2);
            if (i3 < 0) {
                return i4;
            }
            i4 = i3;
        }
    }

    @Nullable
    public abstract String getEmojiFromEmoticon(String str);

    public abstract boolean isInDebugMode();

    public boolean isTextOnlyEmojiAndWhitespace(CharSequence charSequence, int i) {
        if (charSequence != null && charSequence.length() != 0) {
            int length = charSequence.length();
            int i2 = 0;
            boolean z = true;
            int i3 = 0;
            while (i2 < length) {
                int codePointAt = Character.codePointAt(charSequence, i2);
                if (Character.isWhitespace(codePointAt)) {
                    i2 += Character.charCount(codePointAt);
                    z = true;
                } else {
                    AbstractC13662vy abstractC13662vy = C13692w1.A00;
                    int A00 = abstractC13662vy.A00(charSequence, abstractC13662vy.A01, abstractC13662vy.A00, i2, length);
                    if (i2 < A00) {
                        i3++;
                        if (i3 <= i) {
                            i2 = A00;
                            z = false;
                        }
                    } else if (z) {
                        AbstractC13662vy abstractC13662vy2 = C13702w2.A00;
                        int A002 = abstractC13662vy2.A00(charSequence, abstractC13662vy2.A01, abstractC13662vy2.A00, i2, length);
                        if (i2 < A002) {
                            C0PD<char[]> c0pd = Emoji.A00;
                            char[] A18 = c0pd.A18();
                            if (A18 == null) {
                                A18 = new char[19];
                            }
                            TextUtils.getChars(charSequence, i2, A002, A18, 0);
                            new String(A18, 0, A002 - i2);
                            c0pd.A7o(A18);
                            return false;
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    public boolean parseAndAddEmojiSpans(Spannable spannable, int i, int i2, int i3, int i4) {
        while (i2 < i3) {
            int findEmojiSpanStopForSpans = findEmojiSpanStopForSpans(spannable, i2, i3);
            i2++;
            if (findEmojiSpanStopForSpans != -1) {
                i2 = findEmojiSpanStopForSpans;
            }
        }
        return false;
    }

    public boolean replaceEmoticonsWithEmojis(Spannable spannable, int i, int i2, int i3) {
        return AnonymousClass001.A1W(maybeConvertAndAddEmoticons(spannable, i, i2, i3, false));
    }

    public abstract boolean useBitmapFallback();

    public int findEmojiStopForSpans(Spannable spannable, int i, int i2) {
        AbstractC13662vy abstractC13662vy = C13692w1.A00;
        return abstractC13662vy.A00(spannable, abstractC13662vy.A01, abstractC13662vy.A00, i, i2);
    }

    public CharSequence maybeConvertAndAddEmoji(CharSequence charSequence, int i, boolean z) {
        Spannable maybeConvertAndAddEmoticons;
        if (!(charSequence instanceof Spannable) || (charSequence instanceof Editable)) {
            int length = charSequence.length();
            if (hasEmojiQuick(charSequence, 0, length)) {
                SpannableString spannableString = new SpannableString(charSequence);
                if (spannableString.length() != length) {
                    C0P1.A0C(MessengerVrEmojiUtil.TAG, "Background modification: %d -> %d", AnonymousClass001.A1b(Integer.valueOf(length), spannableString.length()));
                    length = spannableString.length();
                }
                parseAndAddEmojiSpans(spannableString, length, 0, length, i);
                if (z) {
                    replaceEmoticonsWithEmojis(spannableString, 0, length, i);
                }
                return spannableString;
            }
            if (z && (maybeConvertAndAddEmoticons = maybeConvertAndAddEmoticons(charSequence, 0, length, i, true)) != null) {
                return maybeConvertAndAddEmoticons;
            }
        } else {
            addEmojiSpans((Spannable) charSequence, i, 0, -1, z);
        }
        return charSequence;
    }

    @Nullable
    @VisibleForTesting
    public Spannable maybeConvertAndAddEmoticons(CharSequence charSequence, int i, int i2, int i3, boolean z) {
        int charCount;
        int i4 = i;
        while (true) {
            boolean z2 = true;
            while (i4 < i2) {
                int codePointAt = Character.codePointAt(charSequence, i4);
                if (Character.isWhitespace(codePointAt)) {
                    charCount = Character.charCount(codePointAt);
                } else if (z2) {
                    AbstractC13662vy abstractC13662vy = C13702w2.A00;
                    charCount = abstractC13662vy.A00(charSequence, abstractC13662vy.A01, abstractC13662vy.A00, i4, i2);
                    if (charCount <= i4) {
                        charCount = Character.charCount(codePointAt);
                    } else {
                        int codePointAt2 = charCount < i2 ? Character.codePointAt(charSequence, charCount) : 32;
                        if (Character.isWhitespace(codePointAt2)) {
                            C0PD<char[]> c0pd = Emoji.A00;
                            char[] A18 = c0pd.A18();
                            if (A18 == null) {
                                A18 = new char[19];
                            }
                            TextUtils.getChars(charSequence, i4, charCount, A18, 0);
                            new String(A18, 0, charCount - i4);
                            c0pd.A7o(A18);
                            i4 = Character.charCount(codePointAt2);
                        } else {
                            i4 = Character.charCount(codePointAt2);
                        }
                    }
                    i4 += charCount;
                    z2 = false;
                } else {
                    i4 += Character.charCount(codePointAt);
                }
                i4 += charCount;
            }
            return null;
        }
    }

    @VisibleForTesting
    public static boolean hasEmojiQuick(CharSequence charSequence, int i, int i2) {
        int i3;
        int length = charSequence.length();
        if (i2 > length) {
            C0P1.A0C("TypefaceEmojiUtilBase", "Invalid start: %d and stop value: %d passed for text: %s", Integer.valueOf(i), Integer.valueOf(i2), charSequence);
        }
        if (i2 > length) {
            i2 = length;
        }
        while (i < i2) {
            int codePointAt = Character.codePointAt(charSequence, i);
            if (codePointAt >= 169) {
                if (codePointAt >= 8252) {
                    if (codePointAt < 126980) {
                        i3 = 12953;
                    } else {
                        i3 = 983042;
                        if (codePointAt < 983040) {
                            i3 = 129791;
                        }
                    }
                    if (codePointAt <= i3) {
                        return true;
                    }
                } else if (codePointAt == 169 || codePointAt == 174) {
                    return true;
                }
            }
            i += Character.charCount(codePointAt);
        }
        return false;
    }

    public boolean addEmojiSpans(Spannable spannable, int i) {
        return addEmojiSpansInternal(spannable, i, 0, -1, true);
    }

    public CharSequence maybeConvertAndAddEmoji(CharSequence charSequence, int i) {
        return maybeConvertAndAddEmoji(charSequence, i, true);
    }

    public boolean addEmojiSpans(Spannable spannable, int i, int i2, int i3, boolean z) {
        return addEmojiSpansInternal(spannable, i, i2, i3, z);
    }
}
