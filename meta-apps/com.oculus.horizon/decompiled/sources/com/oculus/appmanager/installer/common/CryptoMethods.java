package com.oculus.appmanager.installer.common;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.ocms.file_util.VerifyUtil;
import java.util.HashMap;
import java.util.Map;

@Dependencies({})
/* loaded from: classes2.dex */
public class CryptoMethods {
    public static final Map<String, Integer> HASH_SIZE_MAP = new HashMap<String, Integer>() { // from class: com.oculus.appmanager.installer.common.CryptoMethods.1
        {
            put("MD5", 32);
            put("SHA-1", 40);
            put(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM, 64);
        }
    };

    @Inject
    public CryptoMethods() {
    }
}
