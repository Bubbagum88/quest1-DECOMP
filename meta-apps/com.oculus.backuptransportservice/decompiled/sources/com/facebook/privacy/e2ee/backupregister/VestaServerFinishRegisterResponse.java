package com.facebook.privacy.e2ee.backupregister;

/* loaded from: classes.dex */
public class VestaServerFinishRegisterResponse {
    private final boolean mRegisterSuccess;

    public VestaServerFinishRegisterResponse(boolean z) {
        this.mRegisterSuccess = z;
    }

    public boolean getRegisterSuccess() {
        return this.mRegisterSuccess;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        return obj != null && VestaServerFinishRegisterResponse.class == obj.getClass() && this.mRegisterSuccess == ((VestaServerFinishRegisterResponse) obj).mRegisterSuccess;
    }

    public int hashCode() {
        return new Boolean(this.mRegisterSuccess).hashCode();
    }
}
