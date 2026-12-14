package com.oculus.modules;

import X.C000200j;
import android.util.Log;
import com.oculus.modules.codegen.Resolver;
import com.oculus.modules.codegen.SettingsManagerModule;
import com.oculus.os.SettingsManager;

/* loaded from: classes2.dex */
public class SettingsManagerModuleImpl extends SettingsManagerModule {
    public static final String TAG = "SettingsManagerModuleImpl";
    public final SettingsManager mSettingsManager = new SettingsManager();

    @Override // com.oculus.modules.codegen.SettingsManagerModule
    public void getStringImpl(String str, String str2, Resolver resolver) {
        resolver.resolve(this.mSettingsManager.getString(str, str2));
    }

    @Override // com.oculus.modules.codegen.SettingsManagerModule
    public void setStringImpl(String str, String str2, Resolver resolver) {
        if (this.mSettingsManager.setString(str, str2)) {
            resolver.resolve((Object) null);
            return;
        }
        String A0K = C000200j.A0K("Failed to set String value ", str2, " for key \"", str, "\"");
        Log.e(TAG, A0K);
        resolver.reject(new Exception(A0K));
    }
}
