package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.10n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C220010n extends C11B {
    public final int reason;

    public C220010n(int i, String str) {
        super(str);
        this.reason = i;
    }

    public final String A00() {
        switch (this.reason) {
            case 0:
                return "network_io_error";
            case 1:
                return "resource_not_found";
            case 2:
                return "http_response_error";
            case 3:
                return "api_error";
            case 4:
                return "illegal_resource_metadata";
            case 5:
                return "general_download_error";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "no_base_resource_for_delta";
            case 7:
                return "delta_patch_failed";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "unsupported_compression";
            case 9:
                return "uncompression_io_error";
            case 10:
                return "uncompressed_file_corrupted";
            case 11:
                return "checksum_io_error";
            case 12:
                return "cache_io_error";
            case 13:
                return "general_io_error";
            case 14:
                return "js_segment_hash_mismatch";
            default:
                return "unknown";
        }
    }

    @Override // java.lang.Throwable
    public final String toString() {
        String localizedMessage = getLocalizedMessage();
        return AbstractC10410d4.A0V("ClientException(reason=", A00(), ")", localizedMessage == null ? "" : AbstractC10410d4.A0G(": ", localizedMessage));
    }

    public C220010n(int i) {
        this.reason = i;
    }

    public C220010n(Throwable th, int i) {
        super(th);
        this.reason = i;
    }

    public C220010n() {
        this(15);
    }
}
