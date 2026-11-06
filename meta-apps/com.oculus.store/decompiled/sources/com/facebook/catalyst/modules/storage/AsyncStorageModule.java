package com.facebook.catalyst.modules.storage;

import X.AbstractC05910Op;
import X.AbstractC28931ab;
import X.AbstractC28941ac;
import X.C1HX;
import X.C1IG;
import X.C28871aV;
import X.C28891aX;
import X.ExecutorC28901aY;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.database.sqlite.SQLiteStatement;
import android.os.AsyncTask;
import android.text.TextUtils;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.concurrent.Executor;
import org.json.JSONException;
import org.json.JSONObject;

@ReactModule(name = "AsyncSQLiteDBStorage")
/* loaded from: classes.dex */
public final class AsyncStorageModule extends AbstractC28931ab {
    public C28891aX A00;
    public C28871aV A01;
    public boolean A02;
    public final ExecutorC28901aY A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AsyncStorageModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        Executor executor = AsyncTask.THREAD_POOL_EXECUTOR;
        this.A02 = false;
        C1IG c1hx = abstractC05910Op.A00;
        if (c1hx == null) {
            c1hx = new C1HX(abstractC05910Op);
            abstractC05910Op.A00 = c1hx;
        }
        ExecutorC28901aY executorC28901aY = new ExecutorC28901aY(c1hx, executor);
        this.A03 = executorC28901aY;
        C28871aV c28871aV = C28871aV.A02;
        if (c28871aV == null) {
            Context applicationContext = abstractC05910Op.getApplicationContext();
            c28871aV = new C28871aV(applicationContext, "RKStorage", null, 1);
            c28871aV.A00 = applicationContext;
            C28871aV.A02 = c28871aV;
        }
        this.A01 = c28871aV;
        this.A00 = new C28891aX(abstractC05910Op, executorC28901aY);
    }

    private WritableMap A00() throws InterruptedException {
        try {
            if (this.A02) {
                return AbstractC28941ac.A00("Database Error");
            }
            this.A01.A05();
            return null;
        } catch (SQLiteException e) {
            return AbstractC28941ac.A00(e.getMessage());
        }
    }

    @Override // X.AbstractC28931ab
    public final void clear(final Callback callback) {
        final C28891aX c28891aX = this.A00;
        c28891aX.A01.execute(new Runnable() { // from class: X.1aW
            public static final String __redex_internal_original_name = "AsyncStorageHelper$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() throws InterruptedException {
                C28891aX c28891aX2 = c28891aX;
                Callback callback2 = callback;
                C28871aV c28871aV = c28891aX2.A00;
                c28871aV.A05();
                try {
                    c28871aV.A04();
                    callback2.invoke(new Object[0]);
                } catch (Exception e) {
                    callback2.invoke(AbstractC28941ac.A01(e));
                }
            }
        });
    }

    @Override // X.AbstractC28931ab
    public final void getAllKeys(final Callback callback) throws InterruptedException {
        WritableMap writableMapA00 = A00();
        if (writableMapA00 != null) {
            callback.invoke(writableMapA00, null);
        } else {
            final C28891aX c28891aX = this.A00;
            c28891aX.A01.execute(new Runnable() { // from class: X.1aT
                public static final String __redex_internal_original_name = "AsyncStorageHelper$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C28891aX c28891aX2 = c28891aX;
                    Callback callback2 = callback;
                    WritableNativeArray writableNativeArray = new WritableNativeArray();
                    SQLiteDatabase sQLiteDatabaseA03 = c28891aX2.A00.A03();
                    sQLiteDatabaseA03.getClass();
                    Cursor cursorQuery = sQLiteDatabaseA03.query("catalystLocalStorage", new String[]{"key"}, null, null, null, null, null);
                    try {
                        try {
                            if (cursorQuery.moveToFirst()) {
                                do {
                                    writableNativeArray.pushString(cursorQuery.getString(0));
                                } while (cursorQuery.moveToNext());
                            }
                            cursorQuery.close();
                            callback2.invoke(null, writableNativeArray);
                        } catch (Exception e) {
                            AbstractC25841Lg.A08("ReactNative", e.getMessage(), e);
                            callback2.invoke(AbstractC28941ac.A00(e.getMessage()), null);
                            cursorQuery.close();
                        }
                    } catch (Throwable th) {
                        cursorQuery.close();
                        throw th;
                    }
                }
            });
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void initialize() {
        this.A02 = false;
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        this.A02 = true;
    }

    @Override // X.AbstractC28931ab
    public final void multiGet(final ReadableArray readableArray, final Callback callback) throws InterruptedException {
        Object[] objArr;
        Object obj;
        WritableMap writableMapA00 = A00();
        if (writableMapA00 == null) {
            final C28891aX c28891aX = this.A00;
            if (readableArray != null) {
                c28891aX.A01.execute(new Runnable() { // from class: X.1aP
                    public static final String __redex_internal_original_name = "AsyncStorageHelper$$ExternalSyntheticLambda2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C28891aX c28891aX2 = c28891aX;
                        Callback callback2 = callback;
                        ReadableArray readableArray2 = readableArray;
                        String[] strArr = {"key", "value"};
                        HashSet hashSet = new HashSet();
                        WritableNativeArray writableNativeArray = new WritableNativeArray();
                        for (int i = 0; i < readableArray2.size(); i += 999) {
                            int iMin = Math.min(readableArray2.size() - i, 999);
                            SQLiteDatabase sQLiteDatabaseA03 = c28891aX2.A00.A03();
                            sQLiteDatabaseA03.getClass();
                            String[] strArr2 = new String[iMin];
                            Arrays.fill(strArr2, "?");
                            String strA0O = AbstractC10410d4.A0O("key IN (", TextUtils.join(", ", strArr2), ")");
                            String[] strArr3 = new String[iMin];
                            for (int i2 = 0; i2 < iMin; i2++) {
                                strArr3[i2] = readableArray2.getString(i + i2);
                            }
                            Cursor cursorQuery = sQLiteDatabaseA03.query("catalystLocalStorage", strArr, strA0O, strArr3, null, null, null);
                            hashSet.clear();
                            try {
                                try {
                                    if (cursorQuery.getCount() != readableArray2.size()) {
                                        for (int i3 = i; i3 < i + iMin; i3++) {
                                            hashSet.add(readableArray2.getString(i3));
                                        }
                                    }
                                    if (cursorQuery.moveToFirst()) {
                                        do {
                                            WritableNativeArray writableNativeArray2 = new WritableNativeArray();
                                            writableNativeArray2.pushString(cursorQuery.getString(0));
                                            writableNativeArray2.pushString(cursorQuery.getString(1));
                                            writableNativeArray.pushArray(writableNativeArray2);
                                            hashSet.remove(cursorQuery.getString(0));
                                        } while (cursorQuery.moveToNext());
                                    }
                                    cursorQuery.close();
                                    Iterator it = hashSet.iterator();
                                    while (it.hasNext()) {
                                        String str = (String) it.next();
                                        WritableNativeArray writableNativeArray3 = new WritableNativeArray();
                                        writableNativeArray3.pushString(str);
                                        writableNativeArray3.pushNull();
                                        writableNativeArray.pushArray(writableNativeArray3);
                                    }
                                    hashSet.clear();
                                } catch (Exception e) {
                                    AbstractC25841Lg.A08("ReactNative", e.getMessage(), e);
                                    callback2.invoke(AbstractC28941ac.A00(e.getMessage()), null);
                                    cursorQuery.close();
                                    return;
                                }
                            } catch (Throwable th) {
                                cursorQuery.close();
                                throw th;
                            }
                        }
                        callback2.invoke(null, writableNativeArray);
                    }
                });
                return;
            } else {
                obj = null;
                objArr = new Object[2];
                objArr[0] = AbstractC28941ac.A00("Invalid key");
            }
        } else {
            objArr = new Object[2];
            objArr[0] = writableMapA00;
            obj = null;
        }
        objArr[1] = obj;
        callback.invoke(objArr);
    }

    @Override // X.AbstractC28931ab
    public final void multiMerge(final ReadableArray readableArray, final Callback callback) throws InterruptedException {
        WritableMap writableMapA00 = A00();
        if (writableMapA00 != null) {
            callback.invoke(writableMapA00);
        } else {
            final C28891aX c28891aX = this.A00;
            c28891aX.A01.execute(new Runnable() { // from class: X.1aQ
                public static final String __redex_internal_original_name = "AsyncStorageHelper$$ExternalSyntheticLambda4";

                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Type inference failed for: r0v1, types: [org.json.JSONObject] */
                /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.Object] */
                public static void A00(JSONObject jSONObject, JSONObject jSONObject2) throws JSONException {
                    Iterator<String> itKeys = jSONObject2.keys();
                    while (itKeys.hasNext()) {
                        String strA0k = AnonymousClass001.A0k(itKeys);
                        JSONObject jSONObjectOptJSONObject = jSONObject2.optJSONObject(strA0k);
                        Object objOptJSONObject = jSONObject.optJSONObject(strA0k);
                        if (jSONObjectOptJSONObject == null || objOptJSONObject == 0) {
                            objOptJSONObject = jSONObject2.get(strA0k);
                        } else {
                            A00(objOptJSONObject, jSONObjectOptJSONObject);
                        }
                        jSONObject.put(strA0k, objOptJSONObject);
                    }
                }

                @Override // java.lang.Runnable
                public final void run() {
                    WritableNativeMap writableNativeMapA01;
                    Object[] objArr;
                    C28871aV c28871aV;
                    SQLiteDatabase sQLiteDatabaseA03;
                    C28891aX c28891aX2 = c28891aX;
                    Callback callback2 = callback;
                    ReadableArray readableArray2 = readableArray;
                    try {
                        try {
                            c28871aV = c28891aX2.A00;
                            SQLiteDatabase sQLiteDatabaseA032 = c28871aV.A03();
                            sQLiteDatabaseA032.getClass();
                            sQLiteDatabaseA032.beginTransaction();
                            for (int i = 0; i < readableArray2.size(); i++) {
                                ReadableArray array = readableArray2.getArray(i);
                                try {
                                    if (array == null || array.size() != 2) {
                                        AbstractC28941ac.A00("Invalid Value");
                                        sQLiteDatabaseA03 = c28871aV.A03();
                                        sQLiteDatabaseA03.getClass();
                                        sQLiteDatabaseA03.endTransaction();
                                        return;
                                    }
                                    if (array.getString(0) == null) {
                                        AbstractC28941ac.A00("Invalid key");
                                        sQLiteDatabaseA03 = c28871aV.A03();
                                        sQLiteDatabaseA03.getClass();
                                    } else if (array.getString(1) == null) {
                                        AbstractC28941ac.A00("Invalid Value");
                                        sQLiteDatabaseA03 = c28871aV.A03();
                                        sQLiteDatabaseA03.getClass();
                                    } else {
                                        SQLiteDatabase sQLiteDatabaseA033 = c28871aV.A03();
                                        String string = array.getString(0);
                                        String string2 = array.getString(1);
                                        Cursor cursorQuery = sQLiteDatabaseA033.query("catalystLocalStorage", new String[]{"value"}, "key=?", new String[]{string}, null, null, null);
                                        try {
                                            String string3 = cursorQuery.moveToFirst() ? cursorQuery.getString(0) : null;
                                            if (string3 != null) {
                                                JSONObject jSONObject = new JSONObject(string3);
                                                A00(jSONObject, new JSONObject(string2));
                                                string2 = jSONObject.toString();
                                            }
                                            ContentValues contentValues = new ContentValues();
                                            contentValues.put("key", string);
                                            contentValues.put("value", string2);
                                            if (-1 == sQLiteDatabaseA033.insertWithOnConflict("catalystLocalStorage", null, contentValues, 5)) {
                                                AbstractC28941ac.A00("Database Error");
                                                sQLiteDatabaseA03 = c28871aV.A03();
                                                sQLiteDatabaseA03.getClass();
                                            }
                                        } finally {
                                            cursorQuery.close();
                                        }
                                    }
                                    sQLiteDatabaseA03.endTransaction();
                                    return;
                                } catch (Exception e) {
                                    AbstractC25841Lg.A08("ReactNative", e.getMessage(), e);
                                    return;
                                }
                            }
                            c28871aV.A03().setTransactionSuccessful();
                        } catch (Exception e2) {
                            writableNativeMapA01 = AbstractC28941ac.A01(e2);
                            try {
                                C28871aV.A00(c28891aX2.A00);
                            } catch (Exception e3) {
                                AbstractC25841Lg.A08("ReactNative", e3.getMessage(), e3);
                            }
                        }
                        try {
                            C28871aV.A00(c28871aV);
                            objArr = new Object[0];
                        } catch (Exception e4) {
                            writableNativeMapA01 = AbstractC28941ac.A01(e4);
                            objArr = new Object[]{writableNativeMapA01};
                            callback2.invoke(objArr);
                        }
                        callback2.invoke(objArr);
                    } catch (Throwable th) {
                        try {
                            C28871aV.A00(c28891aX2.A00);
                            throw th;
                        } catch (Exception e5) {
                            AbstractC25841Lg.A08("ReactNative", e5.getMessage(), e5);
                            AbstractC28941ac.A00(e5.getMessage());
                            throw th;
                        }
                    }
                }
            });
        }
    }

    @Override // X.AbstractC28931ab
    public final void multiRemove(final ReadableArray readableArray, final Callback callback) throws InterruptedException {
        WritableMap writableMapA00 = A00();
        if (writableMapA00 == null) {
            final C28891aX c28891aX = this.A00;
            if (readableArray.size() != 0) {
                c28891aX.A01.execute(new Runnable() { // from class: X.1aR
                    public static final String __redex_internal_original_name = "AsyncStorageHelper$$ExternalSyntheticLambda5";

                    @Override // java.lang.Runnable
                    public final void run() {
                        WritableNativeMap writableNativeMapA01;
                        Object[] objArr;
                        C28891aX c28891aX2 = c28891aX;
                        Callback callback2 = callback;
                        ReadableArray readableArray2 = readableArray;
                        try {
                            try {
                                C28871aV c28871aV = c28891aX2.A00;
                                SQLiteDatabase sQLiteDatabaseA03 = c28871aV.A03();
                                sQLiteDatabaseA03.getClass();
                                sQLiteDatabaseA03.beginTransaction();
                                for (int i = 0; i < readableArray2.size(); i += 999) {
                                    int iMin = Math.min(readableArray2.size() - i, 999);
                                    SQLiteDatabase sQLiteDatabaseA032 = c28871aV.A03();
                                    String[] strArr = new String[iMin];
                                    Arrays.fill(strArr, "?");
                                    String strA0O = AbstractC10410d4.A0O("key IN (", TextUtils.join(", ", strArr), ")");
                                    String[] strArr2 = new String[iMin];
                                    for (int i2 = 0; i2 < iMin; i2++) {
                                        strArr2[i2] = readableArray2.getString(i + i2);
                                    }
                                    sQLiteDatabaseA032.delete("catalystLocalStorage", strA0O, strArr2);
                                }
                                c28871aV.A03().setTransactionSuccessful();
                                try {
                                    C28871aV.A00(c28871aV);
                                    objArr = new Object[0];
                                } catch (Exception e) {
                                    writableNativeMapA01 = AbstractC28941ac.A01(e);
                                    objArr = new Object[]{writableNativeMapA01};
                                    callback2.invoke(objArr);
                                }
                            } catch (Throwable th) {
                                try {
                                    C28871aV.A00(c28891aX2.A00);
                                    throw th;
                                } catch (Exception e2) {
                                    AbstractC25841Lg.A08("ReactNative", e2.getMessage(), e2);
                                    AbstractC28941ac.A00(e2.getMessage());
                                    throw th;
                                }
                            }
                        } catch (Exception e3) {
                            writableNativeMapA01 = AbstractC28941ac.A01(e3);
                            try {
                                C28871aV.A00(c28891aX2.A00);
                            } catch (Exception e4) {
                                AbstractC25841Lg.A08("ReactNative", e4.getMessage(), e4);
                            }
                        }
                        callback2.invoke(objArr);
                    }
                });
                return;
            }
            writableMapA00 = AbstractC28941ac.A00("Invalid key");
        }
        callback.invoke(writableMapA00);
    }

    @Override // X.AbstractC28931ab
    public final void multiSet(final ReadableArray readableArray, final Callback callback) throws InterruptedException {
        WritableMap writableMapA00 = A00();
        if (writableMapA00 == null) {
            final C28891aX c28891aX = this.A00;
            if (readableArray.size() != 0) {
                c28891aX.A01.execute(new Runnable() { // from class: X.1aU
                    public static final String __redex_internal_original_name = "AsyncStorageHelper$$ExternalSyntheticLambda1";

                    @Override // java.lang.Runnable
                    public final void run() throws SQLException {
                        WritableNativeMap writableNativeMapA00;
                        Object[] objArr;
                        SQLiteDatabase sQLiteDatabaseA03;
                        C28891aX c28891aX2 = c28891aX;
                        Callback callback2 = callback;
                        ReadableArray readableArray2 = readableArray;
                        C28871aV c28871aV = c28891aX2.A00;
                        SQLiteDatabase sQLiteDatabaseA032 = c28871aV.A03();
                        sQLiteDatabaseA032.getClass();
                        SQLiteStatement sQLiteStatementCompileStatement = sQLiteDatabaseA032.compileStatement("INSERT OR REPLACE INTO catalystLocalStorage VALUES (?, ?);");
                        try {
                            try {
                                SQLiteDatabase sQLiteDatabaseA033 = c28871aV.A03();
                                sQLiteDatabaseA033.getClass();
                                sQLiteDatabaseA033.beginTransaction();
                                for (int i = 0; i < readableArray2.size(); i++) {
                                    ReadableArray array = readableArray2.getArray(i);
                                    try {
                                        if (array == null || array.size() != 2) {
                                            AbstractC28941ac.A00("Invalid Value");
                                            sQLiteDatabaseA03 = c28871aV.A03();
                                            sQLiteDatabaseA03.getClass();
                                            sQLiteDatabaseA03.endTransaction();
                                            return;
                                        }
                                        if (array.getString(0) == null) {
                                            AbstractC28941ac.A00("Invalid key");
                                            sQLiteDatabaseA03 = c28871aV.A03();
                                            sQLiteDatabaseA03.getClass();
                                        } else if (array.getString(1) == null) {
                                            AbstractC28941ac.A00("Invalid Value");
                                            sQLiteDatabaseA03 = c28871aV.A03();
                                            sQLiteDatabaseA03.getClass();
                                        } else {
                                            sQLiteStatementCompileStatement.clearBindings();
                                            sQLiteStatementCompileStatement.bindString(1, array.getString(0));
                                            sQLiteStatementCompileStatement.bindString(2, array.getString(1));
                                            sQLiteStatementCompileStatement.execute();
                                        }
                                        sQLiteDatabaseA03.endTransaction();
                                        return;
                                    } catch (Exception e) {
                                        AbstractC25841Lg.A08("ReactNative", e.getMessage(), e);
                                        return;
                                    }
                                }
                                c28871aV.A03().setTransactionSuccessful();
                                try {
                                    SQLiteDatabase sQLiteDatabaseA034 = c28871aV.A03();
                                    sQLiteDatabaseA034.getClass();
                                    sQLiteDatabaseA034.endTransaction();
                                    objArr = new Object[0];
                                } catch (Exception e2) {
                                    AbstractC25841Lg.A08("ReactNative", e2.getMessage(), e2);
                                    writableNativeMapA00 = AbstractC28941ac.A00(e2.getMessage());
                                    objArr = new Object[]{writableNativeMapA00};
                                    callback2.invoke(objArr);
                                }
                            } catch (Throwable th) {
                                try {
                                    SQLiteDatabase sQLiteDatabaseA035 = c28871aV.A03();
                                    sQLiteDatabaseA035.getClass();
                                    sQLiteDatabaseA035.endTransaction();
                                    throw th;
                                } catch (Exception e3) {
                                    AbstractC25841Lg.A08("ReactNative", e3.getMessage(), e3);
                                    AbstractC28941ac.A00(e3.getMessage());
                                    throw th;
                                }
                            }
                        } catch (Exception e4) {
                            AbstractC25841Lg.A08("ReactNative", e4.getMessage(), e4);
                            writableNativeMapA00 = AbstractC28941ac.A00(e4.getMessage());
                            try {
                                SQLiteDatabase sQLiteDatabaseA036 = c28871aV.A03();
                                sQLiteDatabaseA036.getClass();
                                sQLiteDatabaseA036.endTransaction();
                            } catch (Exception e5) {
                                AbstractC25841Lg.A08("ReactNative", e5.getMessage(), e5);
                            }
                        }
                        callback2.invoke(objArr);
                    }
                });
                return;
            }
            writableMapA00 = AbstractC28941ac.A00("Invalid key");
        }
        callback.invoke(writableMapA00);
    }
}
