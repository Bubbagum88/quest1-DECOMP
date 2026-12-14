package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class UserModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "UserModule";

    protected abstract boolean marshallJSConstantIsPrimaryUser();

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        return new ArrayList();
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("IS_PRIMARY_USER", marshallJSConstantIsPrimaryUser());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }
}
