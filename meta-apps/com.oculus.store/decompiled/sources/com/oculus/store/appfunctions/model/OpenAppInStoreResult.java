package com.oculus.store.appfunctions.model;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C01K;
import X.C12060fs;

/* loaded from: classes.dex */
public final class OpenAppInStoreResult extends C01K {
    public final String A00;
    public final boolean A01;

    public OpenAppInStoreResult(boolean z, String str) {
        this.A01 = z;
        this.A00 = str;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof OpenAppInStoreResult) {
                OpenAppInStoreResult openAppInStoreResult = (OpenAppInStoreResult) obj;
                if (this.A01 != openAppInStoreResult.A01 || !C12060fs.areEqual(this.A00, openAppInStoreResult.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (AnonymousClass002.A01(this.A01 ? 1 : 0) * 31) + AnonymousClass002.A0F(this.A00);
    }

    public final String toString() {
        boolean z = this.A01;
        String str = this.A00;
        StringBuilder sbA0s = AnonymousClass001.A0s("OpenAppInStoreResult(success=", z);
        sbA0s.append(", errorMessage=");
        return AnonymousClass003.A0e(str, sbA0s);
    }
}
