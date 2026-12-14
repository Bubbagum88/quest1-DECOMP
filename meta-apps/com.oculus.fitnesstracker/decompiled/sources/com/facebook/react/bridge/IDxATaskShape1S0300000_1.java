package com.facebook.react.bridge;

import X.AbstractAsyncTaskC06380f6;
import X.AnonymousClass000;
import X.C06650ft;
import com.facebook.catalyst.modules.storage.AsyncStorageModule;
import java.util.Iterator;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class IDxATaskShape1S0300000_1 extends AbstractAsyncTaskC06380f6 {
    public Object A00;
    public Object A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxATaskShape1S0300000_1(AsyncStorageModule asyncStorageModule, Callback callback, C06650ft c06650ft, ReadableArray readableArray, int i) {
        super(c06650ft);
        this.A03 = i;
        this.A00 = asyncStorageModule;
        this.A01 = callback;
        this.A02 = readableArray;
    }

    /* JADX WARN: Code restructure failed: missing block: B:119:0x036d, code lost:
    
        X.C1MW.A01(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x0376, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x035e, code lost:
    
        return;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r1v11, types: [android.database.sqlite.SQLiteDatabase] */
    /* JADX WARN: Type inference failed for: r1v20, types: [com.facebook.react.bridge.WritableMap] */
    /* JADX WARN: Type inference failed for: r1v28 */
    /* JADX WARN: Type inference failed for: r1v29, types: [int] */
    /* JADX WARN: Type inference failed for: r1v44 */
    @Override // X.AbstractAsyncTaskC06380f6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void A02(java.lang.Object[] r23) {
        /*
            Method dump skipped, instructions count: 946
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.bridge.IDxATaskShape1S0300000_1.A02(java.lang.Object[]):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [org.json.JSONObject] */
    /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.Object] */
    public static void A00(JSONObject jSONObject, JSONObject jSONObject2) {
        Iterator<String> keys = jSONObject2.keys();
        while (keys.hasNext()) {
            String A0T = AnonymousClass000.A0T(keys);
            JSONObject optJSONObject = jSONObject2.optJSONObject(A0T);
            Object optJSONObject2 = jSONObject.optJSONObject(A0T);
            if (optJSONObject == null || optJSONObject2 == 0) {
                optJSONObject2 = jSONObject2.get(A0T);
            } else {
                A00(optJSONObject2, optJSONObject);
            }
            jSONObject.put(A0T, optJSONObject2);
        }
    }
}
