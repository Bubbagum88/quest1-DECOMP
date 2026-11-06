package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C12060fs;

/* loaded from: classes.dex */
public final class AppFunctionDeprecationMetadataDocument {
    public final String A00;
    public final String A01;
    public final String A02;

    public AppFunctionDeprecationMetadataDocument(String str, String str2, String str3) {
        C12060fs.A0W(str, str2, str3);
        this.A02 = str;
        this.A00 = str2;
        this.A01 = str3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionDeprecationMetadataDocument) {
                AppFunctionDeprecationMetadataDocument appFunctionDeprecationMetadataDocument = (AppFunctionDeprecationMetadataDocument) obj;
                if (!this.A02.equals(appFunctionDeprecationMetadataDocument.A02) || !this.A00.equals(appFunctionDeprecationMetadataDocument.A00) || !this.A01.equals(appFunctionDeprecationMetadataDocument.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A01, AnonymousClass001.A0E(this.A00, AnonymousClass000.A07(this.A02)));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionDeprecationMetadataDocument(namespace=");
        AnonymousClass001.A1K(this.A02, sbA0o);
        sbA0o.append(this.A00);
        sbA0o.append(", message=");
        return AnonymousClass003.A0d(this.A01, sbA0o);
    }
}
