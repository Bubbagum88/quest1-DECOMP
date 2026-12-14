package com.facebook.privacy.e2ee.backupaccountmanager;

/* loaded from: classes.dex */
public class VestaServerDeleteAccountResponse {
    private final boolean mDeleteSuccess;

    public VestaServerDeleteAccountResponse(boolean z) {
        this.mDeleteSuccess = z;
    }

    public boolean getDeleteSuccess() {
        return this.mDeleteSuccess;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        return obj != null && VestaServerDeleteAccountResponse.class == obj.getClass() && this.mDeleteSuccess == ((VestaServerDeleteAccountResponse) obj).mDeleteSuccess;
    }

    public int hashCode() {
        return new Boolean(this.mDeleteSuccess).hashCode();
    }
}
