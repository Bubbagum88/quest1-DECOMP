package kotlin;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.mediaupload.logging.UploadEventFields;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fV {
    public static final Uri A00;
    public static final Uri A01;
    public static final Uri A02;
    public static final Uri A03;
    public static final Uri A04;
    public static final Uri A05;
    public static final Uri A06;
    public static final Uri A07;
    public static final Uri A08;
    public static final Uri A09;
    public static final Uri A0A;
    public static final Uri A0B;
    public static final Uri A0C;
    public static final Uri A0D;
    public static final Uri A0E;
    public static final Uri A0F;

    static {
        Uri uriA00 = C06050l3.A00("content://com.facebook.mobileconfigservice.contentprovider");
        A02 = uriA00;
        A03 = Uri.withAppendedPath(uriA00, "get");
        Uri uri = A02;
        A0E = Uri.withAppendedPath(uri, "subscribe");
        A0C = Uri.withAppendedPath(uri, "failed_to_save");
        A0D = Uri.withAppendedPath(uri, "params_map_parse_fail");
        A0B = Uri.withAppendedPath(uri, UploadEventFields.EXCEPTION);
        A00 = Uri.withAppendedPath(uri, "change");
        A01 = Uri.withAppendedPath(uri, "change_remove");
        A0F = Uri.withAppendedPath(uri, "update");
        A08 = Uri.withAppendedPath(uri, "get_multiple");
        A07 = Uri.withAppendedPath(uri, "get_configs_per_package");
        A04 = Uri.withAppendedPath(uri, "debug_only_get_all_configs");
        A05 = Uri.withAppendedPath(uri, "debug_only_set_overridden_configs");
        A06 = Uri.withAppendedPath(uri, "debug_only_service_command");
        A09 = Uri.withAppendedPath(uri, "log");
        A0A = Uri.withAppendedPath(uri, "log_multiple_exposures");
    }
}
