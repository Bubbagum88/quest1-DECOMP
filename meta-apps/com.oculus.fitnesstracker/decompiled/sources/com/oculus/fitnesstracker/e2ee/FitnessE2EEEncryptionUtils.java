package com.oculus.fitnesstracker.e2ee;

import X.AnonymousClass000;
import X.C000200j;
import X.C03360Rq;
import X.C06910gm;
import X.C0U5;
import X.C15651Ci;
import X.C15661Cm;
import X.C15711Cx;
import X.C15721Cy;
import X.C15I;
import X.C15O;
import X.C15Q;
import X.C1CS;
import X.C1Cw;
import X.C1D1;
import X.C1D8;
import X.C1D9;
import X.C1DC;
import X.C1DL;
import X.EnumC08020jd;
import android.content.Context;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class FitnessE2EEEncryptionUtils {
    public static C1D1 getEncryptionClient(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase, OkHttpClient okHttpClient, String str) {
        C1DL c1d9;
        C15Q A00 = new C15O(context).A00();
        String obj = fitnessE2EEProductUseCase.toString();
        EnumC08020jd enumC08020jd = EnumC08020jd.LOCAL_WITH_SERVER_FALLBACK;
        C06910gm.A1D(obj, A00);
        C0U5.A04(okHttpClient, 2);
        C0U5.A04(str, 3);
        C15I A002 = A00.A00(C000200j.A0E("public_key_e2ee_", obj));
        C0U5.A01(A002);
        C1CS c1cs = new C1CS(new C03360Rq(), A002);
        C15651Ci c15651Ci = new C15651Ci(C1DC.FACEBOOK, obj, str, okHttpClient);
        C15661Cm c15661Cm = new C15661Cm(obj);
        switch (enumC08020jd.ordinal()) {
            case 0:
                c1d9 = new C15711Cx(c15661Cm, c15651Ci, c1cs);
                break;
            case 1:
                c1d9 = new C15721Cy(c15661Cm, c15651Ci, c1cs);
                break;
            case 2:
                c1d9 = new C1Cw(c15661Cm, c1cs);
                break;
            case 3:
                c1d9 = new C1D9(c15661Cm, new C1Cw(c15661Cm, c1cs), new C15711Cx(c15661Cm, c15651Ci, c1cs));
                break;
            case 4:
                c1d9 = new C1D8(c15661Cm, new C15721Cy(c15661Cm, c15651Ci, c1cs), new C1Cw(c15661Cm, c1cs));
                break;
            default:
                throw AnonymousClass000.A0G("Invalid peer public key provider strategy.");
        }
        return new C1D1(c15661Cm, c1d9);
    }
}
