package kotlin;

import android.text.TextUtils;
import java.util.Locale;

/* renamed from: X.08i, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08i {
    public static final InterfaceC008708g A00;
    public static final InterfaceC008708g A01;
    public static final InterfaceC008708g A02;
    public static final InterfaceC008708g A03;
    public static final InterfaceC008708g A04;
    public static final InterfaceC008708g A05;

    static {
        final C08h c08h = null;
        final boolean z = false;
        A04 = new AbstractC07030nS(c08h, z) { // from class: X.09m
            public final boolean A00;

            {
                this.A00 = z;
            }

            @Override // kotlin.AbstractC07030nS
            public final boolean A00() {
                return this.A00;
            }
        };
        final boolean z2 = true;
        A05 = new AbstractC07030nS(c08h, z2) { // from class: X.09m
            public final boolean A00;

            {
                this.A00 = z2;
            }

            @Override // kotlin.AbstractC07030nS
            public final boolean A00() {
                return this.A00;
            }
        };
        final C08h c08h2 = new C08h() { // from class: X.0nQ
            /* JADX WARN: Removed duplicated region for block: B:12:0x001d  */
            @Override // kotlin.C08h
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final int A1g(java.lang.CharSequence r4, int r5, int r6) {
                /*
                    r3 = this;
                    int r6 = r6 + r5
                    r2 = 2
                    r0 = 2
                L3:
                    if (r5 >= r6) goto L1f
                    if (r0 != r2) goto L1f
                    char r0 = r4.charAt(r5)
                    byte r1 = java.lang.Character.getDirectionality(r0)
                    r0 = 1
                    if (r1 == 0) goto L1a
                    if (r1 == r0) goto L1d
                    if (r1 == r2) goto L1d
                    switch(r1) {
                        case 14: goto L1a;
                        case 15: goto L1a;
                        case 16: goto L1d;
                        case 17: goto L1d;
                        default: goto L19;
                    }
                L19:
                    r0 = 2
                L1a:
                    int r5 = r5 + 1
                    goto L3
                L1d:
                    r0 = 0
                    goto L1a
                L1f:
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0nQ.A1g(java.lang.CharSequence, int, int):int");
            }
        };
        A01 = new AbstractC07030nS(c08h2, z) { // from class: X.09m
            public final boolean A00;

            {
                this.A00 = z;
            }

            @Override // kotlin.AbstractC07030nS
            public final boolean A00() {
                return this.A00;
            }
        };
        A02 = new AbstractC07030nS(c08h2, z2) { // from class: X.09m
            public final boolean A00;

            {
                this.A00 = z2;
            }

            @Override // kotlin.AbstractC07030nS
            public final boolean A00() {
                return this.A00;
            }
        };
        final C0nN c0nN = new C08h() { // from class: X.0nN
            @Override // kotlin.C08h
            public final int A1g(CharSequence charSequence, int i, int i2) {
                int i3 = i2 + i;
                boolean z3 = false;
                while (i < i3) {
                    byte directionality = Character.getDirectionality(charSequence.charAt(i));
                    if (directionality == 0) {
                        z3 = true;
                    } else if (directionality == 1 || directionality == 2) {
                        return 0;
                    }
                    i++;
                }
                return z3 ? 1 : 2;
            }
        };
        A00 = new AbstractC07030nS(c0nN, z) { // from class: X.09m
            public final boolean A00;

            {
                this.A00 = z;
            }

            @Override // kotlin.AbstractC07030nS
            public final boolean A00() {
                return this.A00;
            }
        };
        A03 = new AbstractC07030nS() { // from class: X.09k
            @Override // kotlin.AbstractC07030nS
            public final boolean A00() {
                return TextUtils.getLayoutDirectionFromLocale(Locale.getDefault()) == 1;
            }
        };
    }
}
