package com.facebook.catalyst.modules.storage;

import X.AbstractC01330Di;
import X.C0QP;
import X.C16441Lz;
import X.C1LM;
import X.C1MW;
import android.os.AsyncTask;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.IDxATaskShape1S0300000_1;
import com.facebook.react.bridge.IDxATaskShape2S0200000_1;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.concurrent.Executor;

@ReactModule(name = "AsyncSQLiteDBStorage")
/* loaded from: classes2.dex */
public final class AsyncStorageModule extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    public C1MW A00;
    public boolean A01;
    public final C1LM A02;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AsyncSQLiteDBStorage";
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        this.A01 = true;
    }

    @ReactMethod
    public final void multiGet(ReadableArray readableArray, Callback callback) {
        if (readableArray == null) {
            callback.invoke(C16441Lz.A00("Invalid key"), null);
        } else {
            new IDxATaskShape1S0300000_1(this, callback, getReactApplicationContext(), readableArray, 0).executeOnExecutor(this.A02, new Void[0]);
        }
    }

    @ReactMethod
    public final void multiMerge(ReadableArray readableArray, Callback callback) {
        new IDxATaskShape1S0300000_1(this, callback, getReactApplicationContext(), readableArray, 3).executeOnExecutor(this.A02, new Void[0]);
    }

    @ReactMethod
    public final void multiRemove(ReadableArray readableArray, Callback callback) {
        if (readableArray.size() == 0) {
            callback.invoke(C16441Lz.A00("Invalid key"));
        } else {
            new IDxATaskShape1S0300000_1(this, callback, getReactApplicationContext(), readableArray, 2).executeOnExecutor(this.A02, new Void[0]);
        }
    }

    @ReactMethod
    public final void multiSet(ReadableArray readableArray, Callback callback) {
        if (readableArray.size() == 0) {
            callback.invoke(C16441Lz.A00("Invalid key"));
        } else {
            new IDxATaskShape1S0300000_1(this, callback, getReactApplicationContext(), readableArray, 1).executeOnExecutor(this.A02, new Void[0]);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AsyncStorageModule(C0QP c0qp) {
        super(c0qp);
        Executor executor = AsyncTask.THREAD_POOL_EXECUTOR;
        this.A01 = false;
        this.A02 = new C1LM(this, executor);
        C1MW c1mw = C1MW.A02;
        if (c1mw == null) {
            c1mw = new C1MW(c0qp.getApplicationContext());
            C1MW.A02 = c1mw;
        }
        this.A00 = c1mw;
    }

    public static boolean A00(AsyncStorageModule asyncStorageModule) {
        if (asyncStorageModule.A01) {
            return false;
        }
        asyncStorageModule.A00.A03();
        return true;
    }

    @ReactMethod
    public final void clear(Callback callback) {
        new IDxATaskShape2S0200000_1(this, callback, getReactApplicationContext(), 0).executeOnExecutor(this.A02, new Void[0]);
    }

    @ReactMethod
    public final void getAllKeys(Callback callback) {
        new IDxATaskShape2S0200000_1(this, callback, getReactApplicationContext(), 1).executeOnExecutor(this.A02, new Void[0]);
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void initialize() {
        super.initialize();
        this.A01 = false;
    }

    public AsyncStorageModule(C0QP c0qp, int i) {
        super(c0qp);
    }
}
