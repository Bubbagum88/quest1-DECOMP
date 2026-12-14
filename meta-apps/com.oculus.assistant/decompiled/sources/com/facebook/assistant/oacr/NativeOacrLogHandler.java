package com.facebook.assistant.oacr;

import X.AnonymousClass000;
import X.C02910Rs;
import X.C0LX;

/* loaded from: classes2.dex */
public final class NativeOacrLogHandler {
    public static final Companion Companion = new Companion();

    public static final void log(int i, String str, String str2, int i2, String str3) {
        Companion.log(i, str, str2, i2, str3);
    }

    public final class Companion {
        public final void log(int i, String str, String str2, int i2, String str3) {
            int i3 = 4;
            if (i == 0) {
                i3 = 2;
            } else if (i == 1) {
                i3 = 3;
            } else if (i != 2) {
                if (i != 3) {
                    i3 = 6;
                    if (i != 4) {
                        i3 = 7;
                    }
                } else {
                    i3 = 5;
                }
            }
            try {
                StringBuilder A0N = AnonymousClass000.A0N(str2);
                A0N.append(':');
                A0N.append(i2);
                A0N.append(' ');
                String A0G = AnonymousClass000.A0G(str3, A0N);
                if (C0LX.A01.A3m(i3)) {
                    C0LX.A01.A3t(i3, str, A0G);
                }
            } catch (Exception unused) {
                StringBuilder A0O = AnonymousClass000.A0O("logging violation at ");
                A0O.append(str2);
                A0O.append(':');
                A0O.append(i2);
                C0LX.A0G(str, A0O.toString());
            }
        }

        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }
}
