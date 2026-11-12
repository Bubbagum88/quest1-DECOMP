package androidx.appfunctions;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;

/* loaded from: classes.dex */
public final class AppFunctionTextResource {
    public final String A00;
    public final String A01;

    public AppFunctionTextResource(String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (getClass().equals(AnonymousClass002.A0e(obj))) {
            C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.appfunctions.AppFunctionTextResource");
            AppFunctionTextResource appFunctionTextResource = (AppFunctionTextResource) obj;
            if (this.A01.equals(appFunctionTextResource.A01)) {
                return this.A00.equals(appFunctionTextResource.A00);
            }
        }
        return false;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A00, AnonymousClass000.A07(this.A01));
    }
}
