package X;

import java.util.Arrays;

/* renamed from: X.03h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007403h {
    public static final C007403h A01 = new C007403h("", 0, 0);
    public final InterfaceC007503i A00;

    public C007403h(final String str, final int i, final int i2) {
        this.A00 = new InterfaceC007503i(str, i, i2) { // from class: X.03g
            public final int A00;
            public final int A01;
            public final String A02;

            {
                this.A02 = str;
                this.A01 = i;
                this.A00 = i2;
            }

            public final boolean equals(Object obj) {
                if (this != obj) {
                    if (obj instanceof C007303g) {
                        C007303g c007303g = (C007303g) obj;
                        if (!AbstractC006402v.A00(this.A02, c007303g.A02) || this.A01 != c007303g.A01 || this.A00 != c007303g.A00) {
                        }
                    }
                    return false;
                }
                return true;
            }

            public final int hashCode() {
                String str2 = this.A02;
                Integer numValueOf = Integer.valueOf(this.A01);
                Integer numValueOf2 = Integer.valueOf(this.A00);
                Float fValueOf = Float.valueOf(1.0f);
                return Arrays.hashCode(new Object[]{str2, numValueOf, numValueOf2, fValueOf, 0, 0, 0, fValueOf});
            }

            public final String toString() {
                StringBuilder sbA0o = AnonymousClass000.A0o("DisplayShapeCompat{ spec=");
                String str2 = this.A02;
                sbA0o.append(str2 != null ? Integer.valueOf(str2.hashCode()) : "null");
                sbA0o.append(" displayWidth=");
                sbA0o.append(this.A01);
                sbA0o.append(" displayHeight=");
                sbA0o.append(this.A00);
                sbA0o.append(" physicalPixelDisplaySizeRatio=");
                sbA0o.append(1.0f);
                sbA0o.append(" rotation=");
                sbA0o.append(0);
                sbA0o.append(" offsetX=");
                sbA0o.append(0);
                sbA0o.append(" offsetY=");
                sbA0o.append(0);
                sbA0o.append(" scale=");
                sbA0o.append(1.0f);
                return AnonymousClass002.A0t(sbA0o);
            }
        };
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C007403h) {
            return AbstractC006402v.A00(this.A00, ((C007403h) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00.toString();
    }
}
