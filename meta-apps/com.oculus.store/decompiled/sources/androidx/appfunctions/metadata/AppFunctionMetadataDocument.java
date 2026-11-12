package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import java.util.List;

/* loaded from: classes.dex */
public final class AppFunctionMetadataDocument {
    public final AppFunctionResponseMetadataDocument A00;
    public final List<AppFunctionParameterMetadataDocument> A01;
    public final boolean A02;
    public final AppFunctionDeprecationMetadataDocument A03;
    public final Long A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final String A09;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/Long;Ljava/util/List<Landroidx/appfunctions/metadata/AppFunctionParameterMetadataDocument;>;Landroidx/appfunctions/metadata/AppFunctionResponseMetadataDocument;Ljava/lang/String;Landroidx/appfunctions/metadata/AppFunctionDeprecationMetadataDocument;)V */
    public AppFunctionMetadataDocument(AppFunctionDeprecationMetadataDocument appFunctionDeprecationMetadataDocument, AppFunctionResponseMetadataDocument appFunctionResponseMetadataDocument, Long l, String str, String str2, String str3, String str4, String str5, List list, boolean z) {
        C12060fs.A0T(str, str2);
        this.A07 = str;
        this.A06 = str2;
        this.A02 = z;
        this.A08 = str3;
        this.A09 = str4;
        this.A04 = l;
        this.A01 = list;
        this.A00 = appFunctionResponseMetadataDocument;
        this.A05 = str5;
        this.A03 = appFunctionDeprecationMetadataDocument;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionMetadataDocument) {
                AppFunctionMetadataDocument appFunctionMetadataDocument = (AppFunctionMetadataDocument) obj;
                if (!this.A07.equals(appFunctionMetadataDocument.A07) || !this.A06.equals(appFunctionMetadataDocument.A06) || this.A02 != appFunctionMetadataDocument.A02 || !C12060fs.areEqual(this.A08, appFunctionMetadataDocument.A08) || !C12060fs.areEqual(this.A09, appFunctionMetadataDocument.A09) || !C12060fs.areEqual(this.A04, appFunctionMetadataDocument.A04) || !C12060fs.areEqual(this.A01, appFunctionMetadataDocument.A01) || !C12060fs.areEqual(this.A00, appFunctionMetadataDocument.A00) || !C12060fs.areEqual(this.A05, appFunctionMetadataDocument.A05) || !C12060fs.areEqual(this.A03, appFunctionMetadataDocument.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((((((((((AnonymousClass001.A0E(this.A06, AnonymousClass000.A07(this.A07)) + AnonymousClass002.A01(this.A02 ? 1 : 0)) * 31) + AnonymousClass002.A0F(this.A08)) * 31) + AnonymousClass002.A0F(this.A09)) * 31) + AnonymousClass002.A0A(this.A04)) * 31) + AnonymousClass002.A0A(this.A01)) * 31) + AnonymousClass002.A0A(this.A00)) * 31) + AnonymousClass002.A0F(this.A05)) * 31) + AnonymousClass001.A0A(this.A03);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionMetadataDocument(namespace=");
        AnonymousClass001.A1K(this.A07, sbA0o);
        sbA0o.append(this.A06);
        sbA0o.append(", isEnabledByDefault=");
        sbA0o.append(this.A02);
        sbA0o.append(", schemaCategory=");
        sbA0o.append(this.A08);
        sbA0o.append(", schemaName=");
        sbA0o.append(this.A09);
        sbA0o.append(", schemaVersion=");
        sbA0o.append(this.A04);
        sbA0o.append(", parameters=");
        sbA0o.append(this.A01);
        sbA0o.append(", response=");
        sbA0o.append(this.A00);
        sbA0o.append(", description=");
        sbA0o.append(this.A05);
        sbA0o.append(", deprecation=");
        return AnonymousClass003.A0X(this.A03, sbA0o);
    }
}
