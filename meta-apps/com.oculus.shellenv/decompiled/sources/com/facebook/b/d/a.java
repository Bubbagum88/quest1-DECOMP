package com.facebook.b.d;

import android.net.Uri;

/* loaded from: classes.dex */
public final class a {

    /* renamed from: a, reason: collision with root package name */
    public static final Uri f15a;
    public static final Uri b;
    public static final Uri c;
    public static final Uri d;
    public static final Uri e;
    public static final Uri f;
    public static final Uri g;
    private static Uri h;

    static {
        Uri a2 = com.facebook.d.h.a.a("content://com.facebook.mobileconfigservice.contentprovider", (com.facebook.d.e.a.a) null);
        h = a2;
        Uri.withAppendedPath(a2, "get");
        f15a = Uri.withAppendedPath(h, "subscribe");
        b = Uri.withAppendedPath(h, "failed_to_save");
        c = Uri.withAppendedPath(h, "params_map_parse_fail");
        d = Uri.withAppendedPath(h, "exception");
        e = Uri.withAppendedPath(h, "change");
        Uri.withAppendedPath(h, "change_remove");
        Uri.withAppendedPath(h, "update");
        f = Uri.withAppendedPath(h, "get_multiple");
        Uri.withAppendedPath(h, "get_configs_per_package");
        Uri.withAppendedPath(h, "debug_only_get_all_configs");
        Uri.withAppendedPath(h, "debug_only_set_overridden_configs");
        Uri.withAppendedPath(h, "debug_only_service_command");
        g = Uri.withAppendedPath(h, "log");
        Uri.withAppendedPath(h, "log_multiple_exposures");
    }
}
