package X;

import android.net.Uri;

/* renamed from: X.1Vn, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Vn {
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
    public static final Uri A0G;
    public static final Uri A0H;
    public static final Uri A0I;

    static {
        Uri uriA00 = AbstractC05680Ns.A00("content://com.facebook.mobileconfigservice.contentprovider");
        C12060fs.A0L(uriA00);
        A02 = uriA00;
        Uri uriWithAppendedPath = Uri.withAppendedPath(uriA00, "get");
        C12060fs.A0L(uriWithAppendedPath);
        A03 = uriWithAppendedPath;
        Uri uriWithAppendedPath2 = Uri.withAppendedPath(uriA00, "subscribe");
        C12060fs.A0L(uriWithAppendedPath2);
        A0H = uriWithAppendedPath2;
        Uri uriWithAppendedPath3 = Uri.withAppendedPath(uriA00, "failed_to_save");
        C12060fs.A0L(uriWithAppendedPath3);
        A0F = uriWithAppendedPath3;
        Uri uriWithAppendedPath4 = Uri.withAppendedPath(uriA00, "params_map_parse_fail");
        C12060fs.A0L(uriWithAppendedPath4);
        A0G = uriWithAppendedPath4;
        Uri uriWithAppendedPath5 = Uri.withAppendedPath(uriA00, "exception");
        C12060fs.A0L(uriWithAppendedPath5);
        A0E = uriWithAppendedPath5;
        Uri uriWithAppendedPath6 = Uri.withAppendedPath(uriA00, "dynamic_error");
        C12060fs.A0L(uriWithAppendedPath6);
        A0D = uriWithAppendedPath6;
        Uri uriWithAppendedPath7 = Uri.withAppendedPath(uriA00, "change");
        C12060fs.A0L(uriWithAppendedPath7);
        A00 = uriWithAppendedPath7;
        Uri uriWithAppendedPath8 = Uri.withAppendedPath(uriA00, "change_remove");
        C12060fs.A0L(uriWithAppendedPath8);
        A01 = uriWithAppendedPath8;
        Uri uriWithAppendedPath9 = Uri.withAppendedPath(uriA00, "update");
        C12060fs.A0L(uriWithAppendedPath9);
        A0I = uriWithAppendedPath9;
        Uri uriWithAppendedPath10 = Uri.withAppendedPath(uriA00, "get_multiple");
        C12060fs.A0L(uriWithAppendedPath10);
        A0A = uriWithAppendedPath10;
        Uri uriWithAppendedPath11 = Uri.withAppendedPath(uriA00, "get_configs_per_package");
        C12060fs.A0L(uriWithAppendedPath11);
        A09 = uriWithAppendedPath11;
        Uri uriWithAppendedPath12 = Uri.withAppendedPath(uriA00, "debug_only_get_all_configs");
        C12060fs.A0L(uriWithAppendedPath12);
        A06 = uriWithAppendedPath12;
        Uri uriWithAppendedPath13 = Uri.withAppendedPath(uriA00, "debug_only_set_overridden_configs");
        C12060fs.A0L(uriWithAppendedPath13);
        A07 = uriWithAppendedPath13;
        Uri uriWithAppendedPath14 = Uri.withAppendedPath(uriA00, "debug_only_service_command");
        C12060fs.A0L(uriWithAppendedPath14);
        A08 = uriWithAppendedPath14;
        Uri uriWithAppendedPath15 = Uri.withAppendedPath(uriA00, "debug_only_dump_config");
        C12060fs.A0L(uriWithAppendedPath15);
        A05 = uriWithAppendedPath15;
        Uri uriWithAppendedPath16 = Uri.withAppendedPath(uriA00, "debug_only_correlation_marker");
        C12060fs.A0L(uriWithAppendedPath16);
        A04 = uriWithAppendedPath16;
        Uri uriWithAppendedPath17 = Uri.withAppendedPath(uriA00, "log");
        C12060fs.A0L(uriWithAppendedPath17);
        A0B = uriWithAppendedPath17;
        Uri uriWithAppendedPath18 = Uri.withAppendedPath(uriA00, "log_multiple_exposures");
        C12060fs.A0L(uriWithAppendedPath18);
        A0C = uriWithAppendedPath18;
    }
}
