package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C12060fs;

/* loaded from: classes.dex */
public final class AppFunctionNamedDataTypeMetadataDocument {
    public final AppFunctionDataTypeMetadataDocument A00;
    public final String A01;
    public final String A02;
    public final String A03;

    public AppFunctionNamedDataTypeMetadataDocument(AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument, String str, String str2, String str3) {
        C12060fs.A0W(str, str2, str3);
        C12060fs.A0P(appFunctionDataTypeMetadataDocument, 3);
        this.A03 = str;
        this.A02 = str2;
        this.A01 = str3;
        this.A00 = appFunctionDataTypeMetadataDocument;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionNamedDataTypeMetadataDocument) {
                AppFunctionNamedDataTypeMetadataDocument appFunctionNamedDataTypeMetadataDocument = (AppFunctionNamedDataTypeMetadataDocument) obj;
                if (!this.A03.equals(appFunctionNamedDataTypeMetadataDocument.A03) || !this.A02.equals(appFunctionNamedDataTypeMetadataDocument.A02) || !this.A01.equals(appFunctionNamedDataTypeMetadataDocument.A01) || !this.A00.equals(appFunctionNamedDataTypeMetadataDocument.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, AnonymousClass001.A0E(this.A01, AnonymousClass001.A0E(this.A02, AnonymousClass000.A07(this.A03))));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionNamedDataTypeMetadataDocument(namespace=");
        AnonymousClass001.A1K(this.A03, sbA0o);
        sbA0o.append(this.A02);
        sbA0o.append(", name=");
        sbA0o.append(this.A01);
        sbA0o.append(", dataTypeMetadata=");
        return AnonymousClass003.A0X(this.A00, sbA0o);
    }
}
