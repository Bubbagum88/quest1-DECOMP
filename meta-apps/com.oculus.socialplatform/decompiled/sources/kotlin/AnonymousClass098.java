package kotlin;

import android.text.TextUtils;
import java.util.Locale;

/* renamed from: X.098, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass098 {
    public static final AnonymousClass096 A00;
    public static final AnonymousClass096 A01;
    public static final AnonymousClass096 A02;
    public static final AnonymousClass096 A03;
    public static final AnonymousClass096 A04;
    public static final AnonymousClass096 A05;

    static {
        final AnonymousClass097 anonymousClass097 = null;
        final boolean z = false;
        A04 = new C0wL(anonymousClass097, z) { // from class: X.0PI
            public final boolean A00;

            {
                this.A00 = z;
            }

            @Override // kotlin.C0wL
            public final boolean A00() {
                return this.A00;
            }
        };
        final boolean z2 = true;
        A05 = new C0wL(anonymousClass097, z2) { // from class: X.0PI
            public final boolean A00;

            {
                this.A00 = z2;
            }

            @Override // kotlin.C0wL
            public final boolean A00() {
                return this.A00;
            }
        };
        final AnonymousClass097 anonymousClass0972 = new AnonymousClass097() { // from class: X.0wM
            @Override // kotlin.AnonymousClass097
            public final int A1p(CharSequence charSequence, int i, int i2) {
                int i3 = i2 + i;
                int i4 = 2;
                while (i < i3 && i4 == 2) {
                    byte directionality = Character.getDirectionality(charSequence.charAt(i));
                    i4 = 1;
                    if (directionality != 0) {
                        if (directionality != 1 && directionality != 2) {
                            switch (directionality) {
                                case 14:
                                case 15:
                                    break;
                                case 16:
                                case 17:
                                    break;
                                default:
                                    i4 = 2;
                                    break;
                            }
                        }
                        i4 = 0;
                    }
                    i++;
                }
                return i4;
            }
        };
        A01 = new C0wL(anonymousClass0972, z) { // from class: X.0PI
            public final boolean A00;

            {
                this.A00 = z;
            }

            @Override // kotlin.C0wL
            public final boolean A00() {
                return this.A00;
            }
        };
        A02 = new C0wL(anonymousClass0972, z2) { // from class: X.0PI
            public final boolean A00;

            {
                this.A00 = z2;
            }

            @Override // kotlin.C0wL
            public final boolean A00() {
                return this.A00;
            }
        };
        final C0wN c0wN = new AnonymousClass097() { // from class: X.0wN
            @Override // kotlin.AnonymousClass097
            public final int A1p(CharSequence charSequence, int i, int i2) {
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
        A00 = new C0wL(c0wN, z) { // from class: X.0PI
            public final boolean A00;

            {
                this.A00 = z;
            }

            @Override // kotlin.C0wL
            public final boolean A00() {
                return this.A00;
            }
        };
        A03 = new C0wL() { // from class: X.0PE
            @Override // kotlin.C0wL
            public final boolean A00() {
                return TextUtils.getLayoutDirectionFromLocale(Locale.getDefault()) == 1;
            }
        };
    }
}
