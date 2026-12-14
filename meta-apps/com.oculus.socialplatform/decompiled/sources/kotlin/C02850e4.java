package kotlin;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0e4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02850e4 {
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
        Uri A002 = C16T.A00("content://com.facebook.mobileconfigservice.contentprovider");
        A02 = A002;
        A03 = Uri.withAppendedPath(A002, "get");
        A0E = Uri.withAppendedPath(A002, "subscribe");
        A0C = Uri.withAppendedPath(A002, "failed_to_save");
        A0D = Uri.withAppendedPath(A002, "params_map_parse_fail");
        A0B = Uri.withAppendedPath(A002, "exception");
        A00 = Uri.withAppendedPath(A002, "change");
        A01 = Uri.withAppendedPath(A002, "change_remove");
        A0F = Uri.withAppendedPath(A002, "update");
        A08 = Uri.withAppendedPath(A002, "get_multiple");
        A07 = Uri.withAppendedPath(A002, "get_configs_per_package");
        A04 = Uri.withAppendedPath(A002, "debug_only_get_all_configs");
        A05 = Uri.withAppendedPath(A002, "debug_only_set_overridden_configs");
        A06 = Uri.withAppendedPath(A002, "debug_only_service_command");
        A09 = Uri.withAppendedPath(A002, "log");
        A0A = Uri.withAppendedPath(A002, "log_multiple_exposures");
    }
}
