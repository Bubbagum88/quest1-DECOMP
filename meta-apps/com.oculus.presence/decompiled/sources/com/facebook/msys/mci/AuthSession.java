package com.facebook.msys.mci;

import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class AuthSession {
    public final NativeHolder mNativeHolder;

    public interface CompletionListener {
        void onAuthComplete(AuthData authData, RedactedString redactedString, Throwable th);
    }

    private native void exchangeTokenNative(AuthData authData, CompletionListener completionListener);

    private native void facebookLoginNative(String str, String str2, String str3, AuthData authData, CompletionListener completionListener);

    private native void facebookWorkAccountLoginNative(String str, String str2, String str3, AuthData authData, CompletionListener completionListener);

    public static native NativeHolder initNativeHolder(NetworkSession networkSession, AppInfo appInfo);

    private native void loadUserNative(AuthData authData, CompletionListener completionListener);

    private native void logOutNative(NetworkSession networkSession, AuthData authData, CompletionListener completionListener);

    private native void personalToWorkSwitchNative(String str, AuthData authData, CompletionListener completionListener);

    public void exchangeToken(AuthData authData, CompletionListener completionListener) {
        if (authData == null || completionListener == null) {
            throw null;
        }
        exchangeTokenNative(authData, completionListener);
    }

    public void facebookLogin(String str, String str2, String str3, AuthData authData, CompletionListener completionListener) {
        if (str == null || str2 == null || authData == null || completionListener == null) {
            throw null;
        }
        facebookLoginNative(str, str2, str3, authData, completionListener);
    }

    public void facebookWorkAccountLogin(String str, String str2, String str3, AuthData authData, CompletionListener completionListener) {
        if (str == null || str2 == null || authData == null || completionListener == null) {
            throw null;
        }
        facebookWorkAccountLoginNative(str, str2, str3, authData, completionListener);
    }

    public void loadUser(AuthData authData, CompletionListener completionListener) {
        if (authData == null || completionListener == null) {
            throw null;
        }
        loadUserNative(authData, completionListener);
    }

    public void logOut(NetworkSession networkSession, AuthData authData, CompletionListener completionListener) {
        if (authData == null || completionListener == null) {
            throw null;
        }
        logOutNative(networkSession, authData, completionListener);
    }

    public void personalToWorkSwitch(String str, AuthData authData, CompletionListener completionListener) {
        if (str == null || authData == null || completionListener == null) {
            throw null;
        }
        personalToWorkSwitchNative(str, authData, completionListener);
    }

    static {
        C0Sc.A00();
    }

    public AuthSession(NetworkSession networkSession, AppInfo appInfo) {
        android.os.Trace.beginSection("AuthSession.new");
        try {
            if (networkSession == null || appInfo == null) {
                throw null;
            }
            this.mNativeHolder = initNativeHolder(networkSession, appInfo);
        } finally {
            android.os.Trace.endSection();
        }
    }
}
