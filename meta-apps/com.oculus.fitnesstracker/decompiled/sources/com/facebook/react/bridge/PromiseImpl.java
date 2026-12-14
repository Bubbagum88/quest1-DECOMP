package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.AnonymousClass001;

/* loaded from: classes.dex */
public class PromiseImpl implements Promise {
    public Callback mReject;
    public Callback mResolve;

    public void reject(String str, String str2, Throwable th, WritableMap writableMap) {
        WritableNativeArray writableNativeArray;
        if (this.mReject == null) {
            this.mResolve = null;
            return;
        }
        WritableNativeMap A0A = AnonymousClass000.A0A();
        if (str == null) {
            str = "EUNSPECIFIED";
        }
        A0A.putString("code", str);
        if (str2 == null) {
            str2 = th != null ? th.getMessage() : "Error not specified.";
        }
        A0A.putString("message", str2);
        A0A.putNull("userInfo");
        if (th != null) {
            StackTraceElement[] stackTrace = th.getStackTrace();
            writableNativeArray = new WritableNativeArray();
            for (int i = 0; i < stackTrace.length && i < 50; i++) {
                StackTraceElement stackTraceElement = stackTrace[i];
                WritableNativeMap A0A2 = AnonymousClass000.A0A();
                A0A2.putString("class", stackTraceElement.getClassName());
                A0A2.putString("file", stackTraceElement.getFileName());
                A0A2.putInt("lineNumber", stackTraceElement.getLineNumber());
                A0A2.putString("methodName", stackTraceElement.getMethodName());
                writableNativeArray.pushMap(A0A2);
            }
        } else {
            writableNativeArray = new WritableNativeArray();
        }
        A0A.putArray("nativeStackAndroid", writableNativeArray);
        AnonymousClass001.A0W(this.mReject, A0A);
        this.mResolve = null;
        this.mReject = null;
    }

    @Override // com.facebook.react.bridge.Promise
    public void resolve(Object obj) {
        Callback callback = this.mResolve;
        if (callback != null) {
            AnonymousClass001.A0W(callback, obj);
            this.mResolve = null;
            this.mReject = null;
        }
    }

    public PromiseImpl(Callback callback, Callback callback2) {
        this.mResolve = callback;
        this.mReject = callback2;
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
    @Deprecated
    public void reject(String str) {
        reject(null, str, null, null);
    }

    @Override // com.facebook.react.bridge.Promise
    public void reject(Throwable th) {
        reject(null, null, th, null);
    }
}
