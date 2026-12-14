package com.oculus.os;

import android.os.PersistableBundle;

/* loaded from: classes.dex */
class FunnelData {
    final PersistableBundle mActionData;
    final String mActionName;
    final String mFunnelName;
    final Long mInstanceId;
    final String mTag;
    final Type mType;

    enum Type {
        START,
        ACTION,
        END
    }

    FunnelData(Type type, String str) {
        this.mType = type;
        this.mFunnelName = str;
        this.mInstanceId = null;
        this.mActionName = null;
        this.mTag = null;
        this.mActionData = null;
    }

    FunnelData(Type type, String str, long j) {
        this.mType = type;
        this.mFunnelName = str;
        this.mInstanceId = Long.valueOf(j);
        this.mActionName = null;
        this.mTag = null;
        this.mActionData = null;
    }

    FunnelData(String str, String str2, String str3, PersistableBundle persistableBundle) {
        this.mType = Type.ACTION;
        this.mFunnelName = str;
        this.mInstanceId = null;
        this.mActionName = str2;
        this.mTag = str3;
        this.mActionData = persistableBundle;
    }

    FunnelData(String str, long j, String str2, String str3, PersistableBundle persistableBundle) {
        this.mType = Type.ACTION;
        this.mFunnelName = str;
        this.mInstanceId = Long.valueOf(j);
        this.mActionName = str2;
        this.mTag = str3;
        this.mActionData = persistableBundle;
    }
}
