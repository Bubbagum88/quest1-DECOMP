package com.facebook.msys.mci;

import X.C0Sb;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class AuthDataContext {
    public final AuthData mAuthData;
    public final Database mDatabase;
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(AuthData authData, Database database);

    public native boolean getIsValid();

    public native void invalidate();

    static {
        C0Sb.A00();
    }

    public AuthDataContext(AuthData authData, Database database) {
        if (authData != null) {
            this.mAuthData = authData;
            if (database != null) {
                this.mDatabase = database;
                this.mNativeHolder = initNativeHolder(authData, database);
                return;
            }
        }
        throw null;
    }

    public AuthData getAuthData() {
        return this.mAuthData;
    }

    public Database getDatabase() {
        return this.mDatabase;
    }
}
