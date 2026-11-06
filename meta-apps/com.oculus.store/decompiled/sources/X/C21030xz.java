package X;

import android.app.Notification;
import android.os.Bundle;
import android.text.TextUtils;

/* renamed from: X.0xz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21030xz implements Notification.Extender {
    public Integer A00;
    public String A01;
    public String A02;
    public String A03;
    public boolean A04;
    public boolean A05;

    public C21030xz(int i) {
        this.A04 = false;
        this.A05 = false;
    }

    @Override // android.app.Notification.Extender
    public final Notification.Builder extend(Notification.Builder builder) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("has_sound", this.A04);
        bundle.putBoolean("is_toast", this.A05);
        bundle.putBoolean("is_feed", false);
        if (!TextUtils.isEmpty(null)) {
            bundle.putString("custom_app_attribution_name", null);
        }
        String str = this.A02;
        if (str != null) {
            bundle.putString("media_attachment_uri", str);
        }
        String str2 = this.A01;
        if (str2 != null) {
            bundle.putString("app_icon_uri", str2);
        }
        builder.getExtras().putBundle("vr_notifications.extensions", bundle);
        Bundle bundle2 = new Bundle();
        if (!TextUtils.isEmpty(this.A03)) {
            bundle2.putString("remote_notification_type", this.A03);
        }
        if (!TextUtils.isEmpty(null)) {
            bundle2.putString("remote_notification_category", null);
        }
        if (!TextUtils.isEmpty(null)) {
            bundle2.putString("remote_notification_ndid", null);
        }
        Integer num = this.A00;
        if (num != null) {
            bundle2.putString("aui_notif_duration", AbstractC21070y3.A00(num));
        }
        builder.getExtras().putBundle("vr_notifications.network_extensions", bundle2);
        return builder;
    }

    public C21030xz() {
        this(0);
    }
}
