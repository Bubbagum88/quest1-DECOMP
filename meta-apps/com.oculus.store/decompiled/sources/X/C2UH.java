package X;

/* renamed from: X.2UH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2UH {
    public static final AbstractC14070k0 A00;

    static {
        A00 = (C2UZ.A03 && C2UZ.A04 && (AbstractC41721zL.A00 == null || AbstractC41721zL.A01)) ? new C2UG() : new C2UF();
    }

    public static int A00(CharSequence sequence) {
        int length = sequence.length();
        int i = 0;
        while (i < length && sequence.charAt(i) < 128) {
            i++;
        }
        int i2 = length;
        while (true) {
            if (i >= length) {
                break;
            }
            char cCharAt = sequence.charAt(i);
            if (cCharAt < 2048) {
                i2 += (127 - cCharAt) >>> 31;
                i++;
            } else {
                int length2 = sequence.length();
                int i3 = 0;
                while (i < length2) {
                    char cCharAt2 = sequence.charAt(i);
                    if (cCharAt2 < 2048) {
                        i3 += (127 - cCharAt2) >>> 31;
                    } else {
                        i3 += 2;
                        if (55296 <= cCharAt2 && cCharAt2 <= 57343) {
                            if (Character.codePointAt(sequence, i) < 65536) {
                                throw new C2UK(i, length2);
                            }
                            i++;
                        }
                    }
                    i++;
                }
                i2 += i3;
            }
        }
        if (i2 >= length) {
            return i2;
        }
        throw AnonymousClass000.A0V(AbstractC10410d4.A0E("UTF-8 length does not fit in int: ", i2 + 4294967296L));
    }
}
