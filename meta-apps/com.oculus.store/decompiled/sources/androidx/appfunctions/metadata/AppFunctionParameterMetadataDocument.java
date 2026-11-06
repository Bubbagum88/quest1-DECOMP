package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;

/* loaded from: classes.dex */
public final class AppFunctionParameterMetadataDocument {
    public final AppFunctionDataTypeMetadataDocument A00;
    public final String A01;
    public final String A02;
    public final boolean A03;
    public final String A04;
    public final String A05;

    public AppFunctionParameterMetadataDocument(AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument, String str, String str2, String str3, String str4, boolean z) {
        C12060fs.A0W(str, str2, str3);
        C12060fs.A0P(appFunctionDataTypeMetadataDocument, 4);
        this.A05 = str;
        this.A04 = str2;
        this.A02 = str3;
        this.A03 = z;
        this.A00 = appFunctionDataTypeMetadataDocument;
        this.A01 = str4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionParameterMetadataDocument) {
                AppFunctionParameterMetadataDocument appFunctionParameterMetadataDocument = (AppFunctionParameterMetadataDocument) obj;
                if (!this.A05.equals(appFunctionParameterMetadataDocument.A05) || !this.A04.equals(appFunctionParameterMetadataDocument.A04) || !this.A02.equals(appFunctionParameterMetadataDocument.A02) || this.A03 != appFunctionParameterMetadataDocument.A03 || !this.A00.equals(appFunctionParameterMetadataDocument.A00) || !C12060fs.areEqual(this.A01, appFunctionParameterMetadataDocument.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A00, (AnonymousClass001.A0E(this.A02, AnonymousClass001.A0E(this.A04, AnonymousClass000.A07(this.A05))) + AnonymousClass002.A01(this.A03 ? 1 : 0)) * 31) + AnonymousClass002.A0F(this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionParameterMetadataDocument(namespace=");
        AnonymousClass001.A1K(this.A05, sbA0o);
        sbA0o.append(this.A04);
        sbA0o.append(", name=");
        sbA0o.append(this.A02);
        sbA0o.append(", isRequired=");
        sbA0o.append(this.A03);
        sbA0o.append(", dataTypeMetadata=");
        sbA0o.append(this.A00);
        sbA0o.append(", description=");
        return AnonymousClass003.A0d(this.A01, sbA0o);
    }
}
