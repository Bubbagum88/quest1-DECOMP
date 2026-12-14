package com.oculus.modules;

import android.util.Log;
import com.oculus.modules.codegen.Resolver;
import com.oculus.modules.codegen.SettingsManagerModule;
import com.oculus.os.SettingsManager;

/* loaded from: classes.dex */
public class SettingsManagerModuleImpl extends SettingsManagerModule {
    private static final String TAG = "SettingsManagerModuleImpl";
    private final SettingsManager mSettingsManager = new SettingsManager();

    @Override // com.oculus.modules.codegen.SettingsManagerModule
    public void getStringImpl(String str, String str2, Resolver<String> resolver) {
        String string = this.mSettingsManager.getString(str, str2);
        Log.d(TAG, "Got String value " + string + " for key \"" + str + "\"");
        resolver.resolve(string);
    }

    @Override // com.oculus.modules.codegen.SettingsManagerModule
    public void setStringImpl(String str, String str2, Resolver<Void> resolver) {
        if (!this.mSettingsManager.setString(str, str2)) {
            String str3 = "Failed to set String value " + str2 + " for key \"" + str + "\"";
            Log.e(TAG, str3);
            resolver.reject(new Exception(str3));
            return;
        }
        resolver.resolve(null);
    }
}
