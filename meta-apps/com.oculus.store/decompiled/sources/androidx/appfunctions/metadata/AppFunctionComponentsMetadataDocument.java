package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C12060fs;
import java.util.List;

/* loaded from: classes.dex */
public final class AppFunctionComponentsMetadataDocument {
    public final List<AppFunctionNamedDataTypeMetadataDocument> A00;
    public final String A01;
    public final String A02;

    public AppFunctionComponentsMetadataDocument(String str, String str2, List<AppFunctionNamedDataTypeMetadataDocument> list) {
        C12060fs.A0W(str, str2, list);
        this.A02 = str;
        this.A01 = str2;
        this.A00 = list;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionComponentsMetadataDocument) {
                AppFunctionComponentsMetadataDocument appFunctionComponentsMetadataDocument = (AppFunctionComponentsMetadataDocument) obj;
                if (!this.A02.equals(appFunctionComponentsMetadataDocument.A02) || !this.A01.equals(appFunctionComponentsMetadataDocument.A01) || !this.A00.equals(appFunctionComponentsMetadataDocument.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, AnonymousClass001.A0E(this.A01, AnonymousClass000.A07(this.A02)));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionComponentsMetadataDocument(namespace=");
        AnonymousClass001.A1K(this.A02, sbA0o);
        sbA0o.append(this.A01);
        sbA0o.append(", dataTypes=");
        return AnonymousClass003.A0X(this.A00, sbA0o);
    }
}
