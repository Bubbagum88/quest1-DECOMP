package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;

/* loaded from: classes.dex */
public final class AppFunctionResponseMetadataDocument {
    public final AppFunctionDataTypeMetadataDocument A00;
    public final String A01;
    public final String A02;
    public final String A03;

    public AppFunctionResponseMetadataDocument(AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument, String str, String str2, String str3) {
        C12060fs.A0W(str, str2, appFunctionDataTypeMetadataDocument);
        this.A03 = str;
        this.A02 = str2;
        this.A00 = appFunctionDataTypeMetadataDocument;
        this.A01 = str3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionResponseMetadataDocument) {
                AppFunctionResponseMetadataDocument appFunctionResponseMetadataDocument = (AppFunctionResponseMetadataDocument) obj;
                if (!this.A03.equals(appFunctionResponseMetadataDocument.A03) || !this.A02.equals(appFunctionResponseMetadataDocument.A02) || !this.A00.equals(appFunctionResponseMetadataDocument.A00) || !C12060fs.areEqual(this.A01, appFunctionResponseMetadataDocument.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A00, AnonymousClass001.A0E(this.A02, AnonymousClass000.A07(this.A03))) + AnonymousClass002.A0F(this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionResponseMetadataDocument(namespace=");
        AnonymousClass001.A1K(this.A03, sbA0o);
        sbA0o.append(this.A02);
        sbA0o.append(", valueType=");
        sbA0o.append(this.A00);
        sbA0o.append(", description=");
        return AnonymousClass003.A0d(this.A01, sbA0o);
    }
}
