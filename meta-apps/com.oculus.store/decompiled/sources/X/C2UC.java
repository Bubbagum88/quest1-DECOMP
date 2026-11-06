package X;

import android.net.Uri;
import android.os.Bundle;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.collect.ImmutableList;
import java.util.Arrays;

/* renamed from: X.2UC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UC {
    public static final C2UC A0Y = new C2UC(new C2UB());
    public final Uri A00;
    public final Bundle A01;
    public final ImmutableList<String> A02;
    public final Boolean A03;
    public final Boolean A04;
    public final CharSequence A05;
    public final CharSequence A06;
    public final CharSequence A07;
    public final CharSequence A08;
    public final CharSequence A09;
    public final CharSequence A0A;
    public final CharSequence A0B;
    public final CharSequence A0C;
    public final CharSequence A0D;
    public final CharSequence A0E;
    public final CharSequence A0F;
    public final CharSequence A0G;
    public final CharSequence A0H;
    public final Integer A0I;
    public final Integer A0J;

    @Deprecated
    public final Integer A0K;
    public final Integer A0L;
    public final Integer A0M;
    public final Integer A0N;
    public final Integer A0O;
    public final Integer A0P;
    public final Integer A0Q;
    public final Integer A0R;
    public final Integer A0S;
    public final Integer A0T;
    public final Integer A0U;

    @Deprecated
    public final Integer A0V;
    public final Long A0W;
    public final byte[] A0X;

    public C2UC(C2UB c2ub) {
        int i;
        Boolean boolValueOf = c2ub.A03;
        Integer numValueOf = c2ub.A0K;
        Integer numValueOf2 = c2ub.A0L;
        i = 0;
        int i2 = 0;
        if (boolValueOf != null) {
            if (!boolValueOf.booleanValue()) {
                numValueOf = -1;
            } else if (numValueOf == null || numValueOf.intValue() == -1) {
                if (numValueOf2 != null) {
                    switch (numValueOf2.intValue()) {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        case 5:
                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                        case 7:
                        case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                        case 14:
                        case 15:
                        case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                        case 17:
                        case 18:
                        case 19:
                        case InbandTelemetryBweEstimate.PRIME /* 31 */:
                        case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                        case 33:
                        case 34:
                        case 35:
                            i2 = 1;
                            break;
                        case 21:
                            i2 = 2;
                            break;
                        case 22:
                            i2 = 3;
                            break;
                        case 23:
                            i2 = 4;
                            break;
                        case 24:
                            i2 = 5;
                            break;
                        case 25:
                            i2 = 6;
                            break;
                    }
                }
                numValueOf = Integer.valueOf(i2);
            }
        } else if (numValueOf != null) {
            int iIntValue = numValueOf.intValue();
            boolean z = iIntValue != -1;
            boolValueOf = Boolean.valueOf(z);
            if (z && numValueOf2 == null) {
                switch (iIntValue) {
                    case 1:
                        i = 0;
                        break;
                    case 2:
                        i = 21;
                        break;
                    case 3:
                        i = 22;
                        break;
                    case 4:
                        i = 23;
                        break;
                    case 5:
                        i = 24;
                        break;
                    case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                        i = 25;
                        break;
                    default:
                        i = 20;
                        break;
                }
                numValueOf2 = Integer.valueOf(i);
            }
        }
        this.A0G = c2ub.A0G;
        this.A07 = c2ub.A07;
        this.A06 = c2ub.A06;
        this.A05 = c2ub.A05;
        this.A0C = c2ub.A0C;
        this.A0F = c2ub.A0F;
        this.A0B = c2ub.A0B;
        this.A0W = c2ub.A0V;
        this.A0X = c2ub.A0W;
        this.A0I = c2ub.A0I;
        this.A00 = c2ub.A00;
        this.A0U = c2ub.A0U;
        this.A0T = c2ub.A0T;
        this.A0K = numValueOf;
        this.A03 = boolValueOf;
        this.A04 = c2ub.A04;
        Integer num = c2ub.A0O;
        this.A0V = num;
        this.A0O = num;
        this.A0N = c2ub.A0N;
        this.A0M = c2ub.A0M;
        this.A0R = c2ub.A0R;
        this.A0Q = c2ub.A0Q;
        this.A0P = c2ub.A0P;
        this.A0H = c2ub.A0H;
        this.A09 = c2ub.A09;
        this.A0A = c2ub.A0A;
        this.A0J = c2ub.A0J;
        this.A0S = c2ub.A0S;
        this.A0D = c2ub.A0D;
        this.A08 = c2ub.A08;
        this.A0E = c2ub.A0E;
        this.A0L = numValueOf2;
        this.A02 = c2ub.A02;
        this.A01 = c2ub.A01;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C2UC c2uc = (C2UC) obj;
                if (AbstractC006402v.A00(this.A0G, c2uc.A0G) && AbstractC006402v.A00(this.A07, c2uc.A07) && AbstractC006402v.A00(this.A06, c2uc.A06) && AbstractC006402v.A00(this.A05, c2uc.A05) && AbstractC006402v.A00(this.A0C, c2uc.A0C) && AbstractC006402v.A00(this.A0F, c2uc.A0F) && AbstractC006402v.A00(this.A0B, c2uc.A0B) && AbstractC006402v.A00(this.A0W, c2uc.A0W) && Arrays.equals(this.A0X, c2uc.A0X) && AbstractC006402v.A00(this.A0I, c2uc.A0I) && AbstractC006402v.A00(this.A00, c2uc.A00) && AbstractC006402v.A00(this.A0U, c2uc.A0U) && AbstractC006402v.A00(this.A0T, c2uc.A0T) && AbstractC006402v.A00(this.A0K, c2uc.A0K) && AbstractC006402v.A00(this.A03, c2uc.A03) && AbstractC006402v.A00(this.A04, c2uc.A04) && AbstractC006402v.A00(this.A0O, c2uc.A0O) && AbstractC006402v.A00(this.A0N, c2uc.A0N) && AbstractC006402v.A00(this.A0M, c2uc.A0M) && AbstractC006402v.A00(this.A0R, c2uc.A0R) && AbstractC006402v.A00(this.A0Q, c2uc.A0Q) && AbstractC006402v.A00(this.A0P, c2uc.A0P) && AbstractC006402v.A00(this.A0H, c2uc.A0H) && AbstractC006402v.A00(this.A09, c2uc.A09) && AbstractC006402v.A00(this.A0A, c2uc.A0A) && AbstractC006402v.A00(this.A0J, c2uc.A0J) && AbstractC006402v.A00(this.A0S, c2uc.A0S) && AbstractC006402v.A00(this.A0D, c2uc.A0D) && AbstractC006402v.A00(this.A08, c2uc.A08) && AbstractC006402v.A00(this.A0E, c2uc.A0E) && AbstractC006402v.A00(this.A0L, c2uc.A0L) && AbstractC006402v.A00(this.A02, c2uc.A02)) {
                    if ((this.A01 == null) == (c2uc.A01 == null)) {
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        CharSequence charSequence = this.A0G;
        CharSequence charSequence2 = this.A07;
        CharSequence charSequence3 = this.A06;
        CharSequence charSequence4 = this.A05;
        CharSequence charSequence5 = this.A0C;
        CharSequence charSequence6 = this.A0F;
        CharSequence charSequence7 = this.A0B;
        Long l = this.A0W;
        Integer numValueOf = Integer.valueOf(Arrays.hashCode(this.A0X));
        Integer num = this.A0I;
        Uri uri = this.A00;
        Integer num2 = this.A0U;
        Integer num3 = this.A0T;
        Integer num4 = this.A0K;
        Boolean bool = this.A03;
        Boolean bool2 = this.A04;
        Integer num5 = this.A0O;
        Integer num6 = this.A0N;
        Integer num7 = this.A0M;
        Integer num8 = this.A0R;
        Integer num9 = this.A0Q;
        Integer num10 = this.A0P;
        CharSequence charSequence8 = this.A0H;
        CharSequence charSequence9 = this.A09;
        CharSequence charSequence10 = this.A0A;
        Object[] objArr = new Object[35];
        System.arraycopy(new Object[]{this.A0J, this.A0S, this.A0D, this.A08, this.A0E, this.A0L, Boolean.valueOf(AnonymousClass002.A1U(this.A01)), this.A02}, AnonymousClass002.A1W(new Object[]{charSequence, charSequence2, charSequence3, charSequence4, charSequence5, charSequence6, charSequence7, l, null, null, numValueOf, num, uri, num2, num3, num4, bool, bool2, num5, num6, num7, num8, num9, num10, charSequence8, charSequence9, charSequence10}, objArr) ? 1 : 0, objArr, 27, 8);
        return Arrays.hashCode(objArr);
    }
}
