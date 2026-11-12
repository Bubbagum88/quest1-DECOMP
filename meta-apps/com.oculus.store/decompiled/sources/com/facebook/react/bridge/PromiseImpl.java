package com.facebook.react.bridge;

import X.C12060fs;
import X.C14880la;

/* loaded from: classes.dex */
public final class PromiseImpl implements Promise {
    public static final C14880la Companion = new C14880la();
    public Callback reject;
    public Callback resolve;

    public PromiseImpl(Callback callback, Callback callback2) {
        this.resolve = callback;
        this.reject = callback2;
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(Throwable th, WritableMap writableMap) {
        C12060fs.A0P(th, 0);
        C12060fs.A0P(writableMap, 1);
        reject(null, null, th, writableMap);
    }

    @Override // com.facebook.react.bridge.Promise
    public void resolve(Object obj) {
        Callback callback = this.resolve;
        if (callback != null) {
            callback.invoke(obj);
            this.resolve = null;
            this.reject = null;
        }
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(String str, String str2, Throwable th) {
        reject(str, str2, th, null);
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(String str, String str2, Throwable th, WritableMap writableMap) {
        WritableNativeArray writableNativeArray;
        if (this.reject == null) {
            this.resolve = null;
            return;
        }
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        if (str == null) {
            str = "EUNSPECIFIED";
        }
        writableNativeMap.putString("code", str);
        if (str2 == null) {
            if (th != null) {
                str2 = th.getMessage();
                if (str2 == null || str2.length() == 0) {
                    str2 = th.getClass().getCanonicalName();
                }
            } else {
                str2 = "Error not specified.";
            }
        }
        writableNativeMap.putString("message", str2);
        if (writableMap != null) {
            writableNativeMap.putMap("userInfo", writableMap);
        } else {
            writableNativeMap.putNull("userInfo");
        }
        if (th != null) {
            writableNativeMap.putString("name", th.getClass().getCanonicalName());
            StackTraceElement[] stackTrace = th.getStackTrace();
            writableNativeArray = new WritableNativeArray();
            for (int i = 0; i < stackTrace.length && i < 50; i++) {
                StackTraceElement stackTraceElement = stackTrace[i];
                WritableNativeMap writableNativeMap2 = new WritableNativeMap();
                writableNativeMap2.putString("class", stackTraceElement.getClassName());
                writableNativeMap2.putString("file", stackTraceElement.getFileName());
                writableNativeMap2.putInt("lineNumber", stackTraceElement.getLineNumber());
                writableNativeMap2.putString("methodName", stackTraceElement.getMethodName());
                writableNativeArray.pushMap(writableNativeMap2);
            }
        } else {
            writableNativeArray = new WritableNativeArray();
        }
        writableNativeMap.putArray("nativeStackAndroid", writableNativeArray);
        Callback callback = this.reject;
        if (callback != null) {
            callback.invoke(writableNativeMap);
        }
        this.resolve = null;
        this.reject = null;
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(String str, String str2) {
        reject(str, str2, null, null);
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(String str, Throwable th) {
        reject(str, null, th, null);
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(String str) {
        C12060fs.A0P(str, 0);
        reject(null, str, null, null);
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(Throwable th) {
        C12060fs.A0P(th, 0);
        reject(null, null, th, null);
    }
}
