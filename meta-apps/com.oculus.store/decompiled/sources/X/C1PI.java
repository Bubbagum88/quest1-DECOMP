package X;

import android.app.appsearch.EmbeddingVector;
import androidx.appsearch.safeparcel.PropertyParcel;

/* renamed from: X.1PI, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1PI {
    public static void A00(C1PF<C1PF<?>> c1pf, String str, EmbeddingVector[] embeddingVectorArr) {
        int length = embeddingVectorArr.length;
        C16240oK[] c16240oKArr = new C16240oK[length];
        for (int i = 0; i < length; i++) {
            c16240oKArr[i] = new C16240oK(embeddingVectorArr[i].getValues(), embeddingVectorArr[i].getModelSignature());
        }
        C1PF.A00(str);
        for (int i2 = 0; i2 < length; i2++) {
            if (c16240oKArr[i2] == null) {
                throw AbstractC10410d4.A02("The EmbeddingVector at ", " is null.", i2);
            }
        }
        C1PM c1pm = c1pf.A01;
        c1pm.A07.put(str, new PropertyParcel(str, null, null, c16240oKArr, null, null, null, null));
    }
}
