package X;

/* renamed from: X.11w, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11w {
    public static final C11w A02 = new C11w(C1VU.A00);
    public static final C11w A03 = new C11w(C1VU.A01);
    public final AnonymousClass129 A00;
    public final Integer A01;

    public C11w(AnonymousClass129 anonymousClass129) {
        this.A01 = C1VU.A0C;
        this.A00 = anonymousClass129;
    }

    public static String A00() {
        StringBuilder sb = new StringBuilder("update");
        sb.append("%7B");
        sb.append("download_uri");
        sb.append("%2C");
        sb.append("version_code_delta_base");
        sb.append("%2C");
        sb.append("download_uri_delta");
        sb.append("%2C");
        sb.append("fallback_to_full_update");
        sb.append("%2C");
        sb.append("file_size_delta");
        sb.append("%2C");
        sb.append("delta_algorithm");
        sb.append("%2C");
        sb.append("version_code");
        sb.append("%2C");
        sb.append("published_date");
        sb.append("%2C");
        sb.append("file_size");
        sb.append("%2C");
        sb.append("ota_bundle_type");
        sb.append("%2C");
        sb.append("superpack_archive");
        sb.append("%7B");
        sb.append("download_uri");
        sb.append("%2C");
        sb.append("file_size");
        sb.append("%7D");
        sb.append("%2C");
        sb.append("resources_checksum");
        sb.append("%2C");
        sb.append("resources_sha256_checksum");
        sb.append("%2C");
        sb.append("allowed_networks");
        sb.append("%2C");
        sb.append("release_id");
        sb.append("%7D");
        return sb.toString();
    }

    public final String toString() {
        String str;
        AnonymousClass129 anonymousClass129 = this.A00;
        if (anonymousClass129 == null) {
            switch (this.A01.intValue()) {
                case 0:
                    return "NOOP";
                case 1:
                    return "REVERT";
                default:
                    return "UPDATE";
            }
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("\n");
        AbstractC10410d4.A0j("Update Build: ", sbA0o, anonymousClass129.A03);
        sbA0o.append(" (");
        sbA0o.append(anonymousClass129.A0B);
        sbA0o.append(") (Client Release ID: ");
        sbA0o.append(anonymousClass129.A09);
        sbA0o.append(")\n");
        AbstractC10410d4.A0i("Download URL: ", anonymousClass129.A07, sbA0o);
        sbA0o.append("\n");
        AbstractC10410d4.A0i("Superpack Download URL: ", anonymousClass129.A0A, sbA0o);
        sbA0o.append("\n (size=");
        sbA0o.append(anonymousClass129.A02);
        sbA0o.append(")\n");
        AbstractC10410d4.A0i("Delta URL: ", anonymousClass129.A06, sbA0o);
        sbA0o.append(" (fallback=");
        sbA0o.append(anonymousClass129.A0E);
        sbA0o.append(",size=");
        sbA0o.append(anonymousClass129.A01);
        sbA0o.append(",base_version=");
        sbA0o.append(anonymousClass129.A00);
        sbA0o.append(",delta_algorithm=");
        sbA0o.append(anonymousClass129.A04);
        sbA0o.append(")\n");
        Integer num = anonymousClass129.A05;
        if (num != null) {
            switch (num.intValue()) {
                case 1:
                    str = "WIFI";
                    break;
                case 2:
                    str = "ALL";
                    break;
                default:
                    str = "MOBILE";
                    break;
            }
        } else {
            str = "null";
        }
        AbstractC10410d4.A0i("Allowed Networks: ", str, sbA0o);
        return AnonymousClass000.A0i("\n", sbA0o);
    }

    public C11w(Integer num) {
        this.A01 = num;
        this.A00 = null;
    }
}
