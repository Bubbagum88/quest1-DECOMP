package com.facebook.react.bridge;

import X.AbstractAsyncTaskC06380f6;
import X.C06650ft;
import X.C06920gn;
import X.C0GF;
import X.C16441Lz;
import X.C1MW;
import android.database.Cursor;
import com.facebook.catalyst.modules.storage.AsyncStorageModule;

/* loaded from: classes2.dex */
public class IDxATaskShape2S0200000_1 extends AbstractAsyncTaskC06380f6 {
    public Object A00;
    public Object A01;
    public final int A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxATaskShape2S0200000_1(AsyncStorageModule asyncStorageModule, Callback callback, C06650ft c06650ft, int i) {
        super(c06650ft);
        this.A02 = i;
        this.A00 = asyncStorageModule;
        this.A01 = callback;
    }

    @Override // X.AbstractAsyncTaskC06380f6
    public final /* bridge */ /* synthetic */ void A02(Object[] objArr) {
        Callback callback;
        Object[] objArr2;
        int i = this.A02;
        AsyncStorageModule asyncStorageModule = (AsyncStorageModule) this.A00;
        if (i == 0) {
            C1MW c1mw = asyncStorageModule.A00;
            c1mw.A03();
            try {
                synchronized (c1mw) {
                    c1mw.A02().delete("catalystLocalStorage", null, null);
                }
                ((Callback) this.A01).invoke(new Object[0]);
                return;
            } catch (Exception e) {
                C0GF.A0B(e.getMessage(), e);
                ((Callback) this.A01).invoke(C16441Lz.A00(e.getMessage()));
                return;
            }
        }
        if (AsyncStorageModule.A00(asyncStorageModule)) {
            WritableNativeArray writableNativeArray = new WritableNativeArray();
            Cursor query = asyncStorageModule.A00.A02().query("catalystLocalStorage", new String[]{"key"}, null, null, null, null, null);
            try {
                try {
                    if (query.moveToFirst()) {
                        do {
                            writableNativeArray.pushString(query.getString(0));
                        } while (query.moveToNext());
                    }
                    query.close();
                    callback = (Callback) this.A01;
                    objArr2 = new Object[]{null, writableNativeArray};
                } catch (Exception e2) {
                    C06920gn.A0t(e2);
                    ((Callback) this.A01).invoke(C16441Lz.A00(e2.getMessage()), null);
                    query.close();
                    return;
                }
            } catch (Throwable th) {
                query.close();
                throw th;
            }
        } else {
            callback = (Callback) this.A01;
            objArr2 = new Object[]{C16441Lz.A00("Database Error"), null};
        }
        callback.invoke(objArr2);
    }
}
