package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Process;
import android.util.Log;
import com.oculus.modules.codegen.LanguageModule;
import com.oculus.modules.codegen.Resolver;
import java.util.Locale;

/* loaded from: classes.dex */
public class LanguageModuleImpl extends LanguageModule {
    private static final String TAG = LanguageModule.class.getSimpleName();
    private Context mContext;

    public LanguageModuleImpl(Context context) {
        super(context);
        this.mContext = context;
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public IntentFilter getIntentFilter() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.LOCALE_CHANGED");
        return intentFilter;
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public void processIntent(Intent intent, boolean z) {
        String action = intent.getAction();
        if (((action.hashCode() == -19011148 && action.equals("android.intent.action.LOCALE_CHANGED")) ? (char) 0 : (char) 65535) == 0) {
            handleLocaleChanged(intent);
        } else {
            Log.e(TAG, String.format("Unhandled action: %s", action));
        }
    }

    private Locale getJavaLocaleObj() {
        Locale locale = this.mContext.getResources().getConfiguration().getLocales().get(0);
        return locale == null ? Locale.getDefault() : locale;
    }

    @Override // com.oculus.modules.codegen.LanguageModule
    public void getDeviceLocaleImpl(Resolver<String> resolver) {
        resolver.resolve(getJavaLocaleObj().toString());
    }

    private void handleLocaleChanged(Intent intent) {
        LanguageModule.Locale locale = new LanguageModule.Locale();
        Locale javaLocaleObj = getJavaLocaleObj();
        locale.country = javaLocaleObj.getCountry();
        locale.language = javaLocaleObj.getLanguage();
        emitOnDeviceLocaleChanged(locale);
    }

    @Override // com.oculus.modules.codegen.LanguageModule
    public void setDeviceLocaleImpl(String str, String str2, Resolver<Void> resolver) {
        Log.d(TAG, "Setting locale to " + str + "_" + str2);
        Intent intent = new Intent();
        intent.setAction("companion.LOCALE");
        intent.setClassName("com.oculus.companion.server", "com.oculus.companion.server.CompanionService");
        intent.putExtra("LANGUAGE", str);
        intent.putExtra("COUNTRY", str2);
        intent.putExtra("USER_HANDLE", Process.myUserHandle());
        this.mContext.startService(intent);
        resolver.resolve(null);
    }
}
