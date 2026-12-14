package com.facebook.g.d;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class a {
    public static final Uri a;
    public static final Uri b;
    public static final Uri c;
    public static final Uri d;
    public static final Uri e;
    public static final Uri f;
    public static final Uri g;
    public static final Uri h;
    public static final Uri i;
    public static final Uri j;
    public static final Uri k;
    public static final Uri l;
    public static final Uri m;
    public static final Uri n;

    static {
        Uri parse = Uri.parse("content://com.facebook.mobileconfigservice.contentprovider");
        a = parse;
        b = Uri.withAppendedPath(parse, "get");
        c = Uri.withAppendedPath(a, "subscribe");
        d = Uri.withAppendedPath(a, "failed_to_save");
        e = Uri.withAppendedPath(a, "params_map_parse_fail");
        f = Uri.withAppendedPath(a, "exception");
        g = Uri.withAppendedPath(a, "change");
        h = Uri.withAppendedPath(a, "change_remove");
        i = Uri.withAppendedPath(a, "update");
        j = Uri.withAppendedPath(a, "get_multiple");
        k = Uri.withAppendedPath(a, "debug_only_get_all_configs");
        l = Uri.withAppendedPath(a, "debug_only_set_overridden_configs");
        m = Uri.withAppendedPath(a, "debug_only_service_command");
        n = Uri.withAppendedPath(a, "log");
    }
}
