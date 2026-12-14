package com.facebook.stetho.inspector.protocol.module;

import android.content.Context;

/* loaded from: classes.dex */
public abstract class BaseDatabaseDriver<DESC> {
    public Context mContext;

    public BaseDatabaseDriver(Context context) {
        this.mContext = context;
    }
}
