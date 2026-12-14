package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Process;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.modules.codegen.CompanionServerModule;
import com.oculus.modules.codegen.Resolver;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class CompanionServerModuleImpl extends CompanionServerModule {
    private static final String ACTION_PIN_SET = "companion.PIN_SET";
    private static final String ACTION_PIN_STATUS = "companion.PIN_STATUS";
    private static final String ACTION_PREFIX = "companion.";
    private static final String ACTION_WIPE_DATA = "companion.WIPE_DATA";
    private static final String COMPANION_SERVER_PACKAGE = "com.oculus.companion.server";
    private static final String COMPANION_SERVER_RESULT_EXTRA = "RESULT_RECEIVER";
    private static final String COMPANION_SERVER_SERVICE = "com.oculus.companion.server.CompanionService";
    private static final String COMPANION_SERVER_SET_EXTRA = "SET";
    private static final String EXTRA_BASE = "";
    private static final String EXTRA_LOCALE_COUNTRY = "COUNTRY";
    private static final String EXTRA_LOCALE_LANGUAGE = "LANGUAGE";
    private static final String EXTRA_LOCK_AFTER_PIN_SET = "LOCK_AFTER_PIN_SET";
    private static final String EXTRA_PIN = "PIN";
    private static final String EXTRA_USER_HANDLE = "USER_HANDLE";
    private static final String TAG = "CompanionServerModuleImpl";
    private static JSONObject sOverrides = new JSONObject();
    private Context mContext;

    public CompanionServerModuleImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.CompanionServerModule
    public void isPinSetImpl(final Resolver<Boolean> resolver) {
        Resolver<Byte> resolver2 = new Resolver<Byte>() { // from class: com.oculus.modules.CompanionServerModuleImpl.1
            @Override // com.oculus.modules.codegen.Resolver
            public void resolve(Byte b) {
                resolver.resolve(Boolean.valueOf(b.byteValue() > 0));
            }

            @Override // com.oculus.modules.codegen.Resolver
            public void reject(Throwable th) {
                resolver.reject(th);
            }
        };
        Bundle bundle = new Bundle(1);
        bundle.putParcelable(EXTRA_USER_HANDLE, Process.myUserHandle());
        requestByte(ACTION_PIN_STATUS, bundle, (byte) 0, resolver2);
    }

    @Override // com.oculus.modules.codegen.CompanionServerModule
    public void setPinImpl(String str, Resolver<Boolean> resolver) {
        Intent companionIntent = companionIntent(ACTION_PIN_SET);
        companionIntent.putExtra(EXTRA_PIN, str);
        companionIntent.putExtra(EXTRA_LOCK_AFTER_PIN_SET, false);
        try {
            this.mContext.startService(companionIntent);
            resolver.resolve(Boolean.TRUE);
        } catch (Exception e) {
            resolver.reject(e);
        }
    }

    @Override // com.oculus.modules.codegen.CompanionServerModule
    public void wipeDataImpl() {
        this.mContext.startService(companionIntent(ACTION_WIPE_DATA));
    }

    private static Intent companionIntent(String str) {
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setClassName(COMPANION_SERVER_PACKAGE, COMPANION_SERVER_SERVICE);
        return intent;
    }

    protected void requestBoolean(String str, Boolean bool, Resolver<Boolean> resolver) {
        if (sOverrides.has(str)) {
            Log.d(TAG, "Using override for " + str);
            resolver.resolve(Boolean.valueOf(sOverrides.optBoolean(str)));
            return;
        }
        Log.d(TAG, "Requesting " + str);
        SerializableResultReceiver serializableResultReceiver = new SerializableResultReceiver(str, bool, resolver);
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setClassName(COMPANION_SERVER_PACKAGE, COMPANION_SERVER_SERVICE);
        intent.putExtra(COMPANION_SERVER_RESULT_EXTRA, serializableResultReceiver.serialized());
        try {
            this.mContext.startService(intent);
        } catch (Exception e) {
            resolver.reject(e);
        }
    }

    protected void requestString(String str, String str2, Resolver<String> resolver) {
        if (sOverrides.has(str)) {
            Log.d(TAG, "Using override for " + str);
            resolver.resolve(sOverrides.optString(str));
            return;
        }
        Log.d(TAG, "Requesting " + str);
        SerializableResultReceiver serializableResultReceiver = new SerializableResultReceiver(str, str2, resolver);
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setClassName(COMPANION_SERVER_PACKAGE, COMPANION_SERVER_SERVICE);
        intent.putExtra(COMPANION_SERVER_RESULT_EXTRA, serializableResultReceiver.serialized());
        try {
            this.mContext.startService(intent);
        } catch (Exception e) {
            resolver.reject(e);
        }
    }

    protected void requestByte(String str, Bundle bundle, Byte b, Resolver<Byte> resolver) {
        if (sOverrides.has(str)) {
            Log.d(TAG, "Using override for " + str);
            resolver.resolve(Byte.valueOf(sOverrides.optString(str)));
            return;
        }
        Log.d(TAG, "Requesting " + str);
        SerializableResultReceiver serializableResultReceiver = new SerializableResultReceiver(str, b, resolver);
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setClassName(COMPANION_SERVER_PACKAGE, COMPANION_SERVER_SERVICE);
        intent.putExtra(COMPANION_SERVER_RESULT_EXTRA, serializableResultReceiver.serialized());
        if (bundle != null) {
            intent.putExtras(bundle);
        }
        try {
            this.mContext.startService(intent);
        } catch (Exception e) {
            resolver.reject(e);
        }
    }

    protected void setBoolean(String str, Boolean bool, Boolean bool2, Resolver<Boolean> resolver) {
        Log.d(TAG, "Setting " + str);
        SerializableResultReceiver serializableResultReceiver = new SerializableResultReceiver(str, bool2, resolver);
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setClassName(COMPANION_SERVER_PACKAGE, COMPANION_SERVER_SERVICE);
        intent.putExtra(COMPANION_SERVER_SET_EXTRA, bool);
        intent.putExtra(COMPANION_SERVER_RESULT_EXTRA, serializableResultReceiver.serialized());
        try {
            this.mContext.startService(intent);
        } catch (Exception e) {
            resolver.reject(e);
        }
    }

    static class SerializableResultReceiver<T> extends ResultReceiver {
        private static final String BUNDLE_RESULT_NAME = "CS_RESULT";
        private final String mAction;
        private final T mDefaultValue;
        private final Resolver<T> mResolver;

        public SerializableResultReceiver(String str, T t, Resolver<T> resolver) {
            super(null);
            this.mAction = str;
            this.mDefaultValue = t;
            this.mResolver = resolver;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            Object obj = bundle.get(BUNDLE_RESULT_NAME);
            Log.d(CompanionServerModuleImpl.TAG, "Received " + this.mAction + " result " + obj);
            if (obj == null) {
                this.mResolver.resolve(this.mDefaultValue);
            } else {
                this.mResolver.resolve(obj);
            }
        }

        public ResultReceiver serialized() {
            Parcel obtain = Parcel.obtain();
            writeToParcel(obtain, 0);
            obtain.setDataPosition(0);
            ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
            obtain.recycle();
            return resultReceiver;
        }
    }
}
