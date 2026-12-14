package com.oculus.privacy.prng;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.security.SecureRandom;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;

/* loaded from: classes.dex */
public final class SecurePrngModule extends RCTBaseJavaModule {
    private static final String MODULE_NAME = "SecurePrng";

    public final String getModuleName() {
        return MODULE_NAME;
    }

    public final void shutdownModule() {
    }

    public static List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("generateRandomBytes", "-i"));
        return arrayList;
    }

    public final Object generateRandomBytes(int i) {
        byte[] bArr = new byte[i];
        new SecureRandom().nextBytes(bArr);
        JSONArray jSONArray = new JSONArray();
        for (int i2 = 0; i2 < i; i2++) {
            jSONArray.put((int) bArr[i2]);
        }
        return jSONArray;
    }
}
