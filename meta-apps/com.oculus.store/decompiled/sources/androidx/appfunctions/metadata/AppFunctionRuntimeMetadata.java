package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;

/* loaded from: classes.dex */
public final class AppFunctionRuntimeMetadata {
    public final long A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;

    public AppFunctionRuntimeMetadata(String str, String str2, String str3, String str4, String str5, long j) {
        C12060fs.A0W(str, str2, str3);
        C12060fs.A0P(str4, 3);
        C12060fs.A0P(str5, 5);
        this.A03 = str;
        this.A04 = str2;
        this.A02 = str3;
        this.A05 = str4;
        this.A00 = j;
        this.A01 = str5;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionRuntimeMetadata) {
                AppFunctionRuntimeMetadata appFunctionRuntimeMetadata = (AppFunctionRuntimeMetadata) obj;
                if (!this.A03.equals(appFunctionRuntimeMetadata.A03) || !this.A04.equals(appFunctionRuntimeMetadata.A04) || !this.A02.equals(appFunctionRuntimeMetadata.A02) || !this.A05.equals(appFunctionRuntimeMetadata.A05) || this.A00 != appFunctionRuntimeMetadata.A00 || !this.A01.equals(appFunctionRuntimeMetadata.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A01, AnonymousClass002.A04(AnonymousClass001.A0E(this.A05, AnonymousClass001.A0E(this.A02, AnonymousClass001.A0E(this.A04, AnonymousClass000.A07(this.A03)))), this.A00));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionRuntimeMetadata(id=");
        sbA0o.append(this.A03);
        sbA0o.append(", namespace=");
        sbA0o.append(this.A04);
        sbA0o.append(", functionId=");
        sbA0o.append(this.A02);
        sbA0o.append(", packageName=");
        sbA0o.append(this.A05);
        sbA0o.append(", enabled=");
        sbA0o.append(this.A00);
        sbA0o.append(", appFunctionStaticMetadataQualifiedId=");
        return AnonymousClass003.A0d(this.A01, sbA0o);
    }
}
