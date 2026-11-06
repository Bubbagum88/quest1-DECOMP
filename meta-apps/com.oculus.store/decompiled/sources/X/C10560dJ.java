package X;

import android.graphics.Bitmap;
import android.text.Layout;
import android.text.Spanned;
import android.text.SpannedString;
import android.text.TextUtils;
import java.util.Arrays;

/* renamed from: X.0dJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10560dJ {

    @Deprecated
    public static final C10560dJ A0I;
    public static final String A0J;
    public static final String A0K;
    public static final String A0L;
    public static final String A0M;
    public static final String A0N;
    public static final String A0O;
    public static final String A0P;
    public static final String A0Q;
    public static final String A0R;
    public static final String A0S;
    public static final String A0T;
    public static final String A0U;
    public static final String A0V;
    public static final String A0W;
    public static final String A0X;
    public static final String A0Y;
    public static final String A0Z;
    public static final String A0a;
    public static final String A0b;
    public static final String A0c;
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;
    public final float A04;
    public final float A05;
    public final int A06;
    public final int A07;
    public final int A08;
    public final int A09;
    public final int A0A;
    public final int A0B;
    public final int A0C;
    public final Bitmap A0D;
    public final Layout.Alignment A0E;
    public final Layout.Alignment A0F;
    public final CharSequence A0G;
    public final boolean A0H;

    static {
        C10580dL c10580dL = new C10580dL();
        c10580dL.A0G = "";
        c10580dL.A0D = null;
        A0I = c10580dL.A00();
        A0V = Integer.toString(0, 36);
        A0M = Integer.toString(17, 36);
        A0W = Integer.toString(1, 36);
        A0Q = Integer.toString(2, 36);
        A0L = Integer.toString(3, 36);
        A0J = Integer.toString(18, 36);
        A0N = Integer.toString(4, 36);
        A0P = Integer.toString(5, 36);
        A0O = Integer.toString(6, 36);
        A0R = Integer.toString(7, 36);
        A0S = Integer.toString(8, 36);
        A0Y = Integer.toString(9, 36);
        A0X = Integer.toString(10, 36);
        A0U = Integer.toString(11, 36);
        A0K = Integer.toString(12, 36);
        A0a = Integer.toString(13, 36);
        A0b = Integer.toString(14, 36);
        A0Z = Integer.toString(15, 36);
        A0T = Integer.toString(16, 36);
        A0c = Integer.toString(19, 36);
    }

    public C10560dJ(Bitmap bitmap, Layout.Alignment alignment, Layout.Alignment alignment2, CharSequence charSequence, float f, float f2, float f3, float f4, float f5, float f6, int i, int i2, int i3, int i4, int i5, int i6, int i7, boolean z) {
        CharSequence string;
        if (charSequence == null) {
            bitmap.getClass();
        } else {
            C0PR.A03(AnonymousClass002.A1U(bitmap));
        }
        if (!(charSequence instanceof Spanned)) {
            string = charSequence != null ? charSequence.toString() : string;
            this.A0F = alignment;
            this.A0E = alignment2;
            this.A0D = bitmap;
            this.A01 = f;
            this.A07 = i;
            this.A06 = i2;
            this.A02 = f2;
            this.A08 = i3;
            this.A04 = f4;
            this.A00 = f5;
            this.A0H = z;
            this.A0B = i5;
            this.A09 = i4;
            this.A05 = f3;
            this.A0A = i6;
            this.A03 = f6;
            this.A0C = i7;
        }
        string = SpannedString.valueOf(charSequence);
        this.A0G = string;
        this.A0F = alignment;
        this.A0E = alignment2;
        this.A0D = bitmap;
        this.A01 = f;
        this.A07 = i;
        this.A06 = i2;
        this.A02 = f2;
        this.A08 = i3;
        this.A04 = f4;
        this.A00 = f5;
        this.A0H = z;
        this.A0B = i5;
        this.A09 = i4;
        this.A05 = f3;
        this.A0A = i6;
        this.A03 = f6;
        this.A0C = i7;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C10560dJ c10560dJ = (C10560dJ) obj;
                if (TextUtils.equals(this.A0G, c10560dJ.A0G) && this.A0F == c10560dJ.A0F && this.A0E == c10560dJ.A0E) {
                    Bitmap bitmap = this.A0D;
                    Bitmap bitmap2 = c10560dJ.A0D;
                    if (bitmap != null ? !(bitmap2 == null || !bitmap.sameAs(bitmap2)) : bitmap2 == null) {
                        if (this.A01 != c10560dJ.A01 || this.A07 != c10560dJ.A07 || this.A06 != c10560dJ.A06 || this.A02 != c10560dJ.A02 || this.A08 != c10560dJ.A08 || this.A04 != c10560dJ.A04 || this.A00 != c10560dJ.A00 || this.A0H != c10560dJ.A0H || this.A0B != c10560dJ.A0B || this.A09 != c10560dJ.A09 || this.A05 != c10560dJ.A05 || this.A0A != c10560dJ.A0A || this.A03 != c10560dJ.A03 || this.A0C != c10560dJ.A0C) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A0G, this.A0F, this.A0E, this.A0D, Float.valueOf(this.A01), Integer.valueOf(this.A07), Integer.valueOf(this.A06), Float.valueOf(this.A02), Integer.valueOf(this.A08), Float.valueOf(this.A04), Float.valueOf(this.A00), Boolean.valueOf(this.A0H), Integer.valueOf(this.A0B), Integer.valueOf(this.A09), Float.valueOf(this.A05), Integer.valueOf(this.A0A), Float.valueOf(this.A03), Integer.valueOf(this.A0C)});
    }
}
