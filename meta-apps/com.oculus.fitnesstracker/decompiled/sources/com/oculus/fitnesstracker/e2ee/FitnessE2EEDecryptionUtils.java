package com.oculus.fitnesstracker.e2ee;

import X.AnonymousClass000;
import X.C06910gm;
import X.C15661Cm;
import X.C1CN;
import X.C1CY;
import X.C1D4;
import X.C1DB;
import X.C1DE;
import android.content.Context;
import android.util.Base64;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessE2EEDecryptionUtils {
    /* JADX WARN: Removed duplicated region for block: B:16:0x00a5 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x00a2 A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r5v0, types: [com.oculus.fitnesstracker.e2ee.FitnessE2EEDecryptionUtils$1] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.google.common.util.concurrent.ListenableFuture decrypt(android.content.Context r22, com.oculus.fitnesstracker.e2ee.FitnessE2EEProductUseCase r23, java.util.List r24) {
        /*
            Method dump skipped, instructions count: 287
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.e2ee.FitnessE2EEDecryptionUtils.decrypt(android.content.Context, com.oculus.fitnesstracker.e2ee.FitnessE2EEProductUseCase, java.util.List):com.google.common.util.concurrent.ListenableFuture");
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1DE] */
    public static C1DE getDecryptionClient(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase) {
        String obj = fitnessE2EEProductUseCase.toString();
        C06910gm.A1D(context, obj);
        final C1CY A00 = C1CY.A00(context, obj);
        final C15661Cm c15661Cm = new C15661Cm(obj);
        return new Object(c15661Cm, A00) { // from class: X.1DE
            public final C15661Cm A00;
            public final C1CY A01;
            public final AtomicInteger A02 = new AtomicInteger(0);
            public final AtomicInteger A03 = new AtomicInteger(0);

            {
                this.A00 = c15661Cm;
                this.A01 = A00;
            }
        };
    }

    public static List getEncryptedBlobsFromJSONArray(JSONArray jSONArray) {
        ArrayList A0i = AnonymousClass000.A0i();
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObject = jSONArray.getJSONObject(i);
            JSONObject jSONObject2 = jSONObject.getJSONObject("encrypted_data");
            JSONObject jSONObject3 = jSONObject.getJSONObject("encrypted_dek");
            byte[] decode = Base64.decode(jSONObject2.getString("base64_encoded_ciphertext"), 0);
            A0i.add(new C1D4(C1CN.valueOf(jSONObject3.getString(ConfigStorageCache.VERSION_JSON_KEY)), C1DB.valueOf(jSONObject2.getString(ConfigStorageCache.VERSION_JSON_KEY)), jSONObject3.getString("key_fingerprint"), decode, Base64.decode(jSONObject3.getString("base64_encoded_ciphertext"), 0)));
        }
        return A0i;
    }
}
