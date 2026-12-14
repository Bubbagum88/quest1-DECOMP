package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class CharCodeKt {
    public static final int getCode(char c) {
        return c;
    }

    public static /* synthetic */ void getCode$annotations(char c) {
    }

    public static final char Char(int i) {
        if (i < 0 || i > 65535) {
            throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Invalid Char code: "), i));
        }
        return (char) i;
    }
}
