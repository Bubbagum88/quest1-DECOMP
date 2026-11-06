package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC21060y2;
import X.AnonymousClass000;
import X.C21040y0;
import android.app.Notification;
import android.app.PendingIntent;
import android.content.Intent;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.store.R;

@ReactModule(name = "ToasterModule")
/* loaded from: classes.dex */
public final class ToasterModule extends AbstractC21060y2 {
    public ToasterModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.AbstractC21060y2
    public final void createDismissibleGuidingToast(double d, ReadableMap readableMap, Promise promise) {
        String string = null;
        String str = null;
        String string2 = null;
        AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        String string3 = null;
        if (readableMap != null) {
            try {
                if (readableMap.hasKey("drawableIdentifier") && !readableMap.isNull("drawableIdentifier")) {
                    string = readableMap.getString("drawableIdentifier");
                }
                if (readableMap.hasKey("message") && !readableMap.isNull("message")) {
                    string3 = readableMap.getString("message");
                }
                str = string3;
                string2 = readableMap.getString("tag");
                string3 = readableMap.getString("title");
            } catch (IllegalArgumentException e) {
                promise.reject(e);
                return;
            }
        }
        C21040y0 c21040y0 = new C21040y0(abstractC05910OpA01);
        c21040y0.A08 = "guiding_toast_notification";
        c21040y0.A0B = true;
        c21040y0.A00 = (int) d;
        c21040y0.A06 = str;
        c21040y0.A09 = string3;
        c21040y0.A07 = string2;
        Notification.Action.Builder builder = new Notification.Action.Builder(Icon.createWithResource(abstractC05910OpA01, R.drawable.oc_icon_close_filled_24), "icon_action", PendingIntent.getBroadcast(abstractC05910OpA01, 0, new Intent(), 67108864));
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putBoolean("primary_button_long_type", false);
        bundleA0J.putBoolean("primary_guiding_action", false);
        bundleA0J.putBoolean("guiding_action_is_enabled", true);
        c21040y0.A02(builder.addExtras(bundleA0J).build());
        if (!TextUtils.isEmpty(string)) {
            c21040y0.A05 = AbstractC10410d4.A0V("android.resource://", abstractC05910OpA01.getPackageName(), "/drawable/", string);
        }
        c21040y0.A01();
        promise.resolve(null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0180, code lost:
    
        if (r14 != null) goto L101;
     */
    /* JADX WARN: Removed duplicated region for block: B:116:0x01df A[Catch: IllegalArgumentException -> 0x01f1, TryCatch #0 {IllegalArgumentException -> 0x01f1, blocks: (B:49:0x00c9, B:51:0x00d2, B:53:0x00d8, B:65:0x00fd, B:66:0x0101, B:67:0x0104, B:68:0x0113, B:90:0x0167, B:57:0x00df, B:91:0x016b, B:94:0x0173, B:64:0x00ed, B:93:0x0171, B:92:0x016e, B:98:0x0179, B:107:0x018f, B:108:0x01a0, B:110:0x01ac, B:112:0x01b6, B:114:0x01db, B:116:0x01df, B:118:0x01e3, B:119:0x01e5, B:106:0x018b, B:6:0x001b, B:8:0x0023, B:10:0x0029, B:11:0x002d, B:13:0x0035, B:15:0x003b, B:16:0x0043, B:18:0x004b, B:20:0x0051, B:21:0x0059, B:23:0x0067, B:25:0x006d, B:26:0x0071, B:28:0x0079, B:30:0x007f, B:31:0x0083, B:33:0x008b, B:35:0x0091, B:36:0x0095, B:38:0x009d, B:40:0x00a3, B:41:0x00a7, B:43:0x00af, B:45:0x00b5, B:46:0x00bd, B:48:0x00c5), top: B:124:0x001b }] */
    /* JADX WARN: Removed duplicated region for block: B:118:0x01e3 A[Catch: IllegalArgumentException -> 0x01f1, TryCatch #0 {IllegalArgumentException -> 0x01f1, blocks: (B:49:0x00c9, B:51:0x00d2, B:53:0x00d8, B:65:0x00fd, B:66:0x0101, B:67:0x0104, B:68:0x0113, B:90:0x0167, B:57:0x00df, B:91:0x016b, B:94:0x0173, B:64:0x00ed, B:93:0x0171, B:92:0x016e, B:98:0x0179, B:107:0x018f, B:108:0x01a0, B:110:0x01ac, B:112:0x01b6, B:114:0x01db, B:116:0x01df, B:118:0x01e3, B:119:0x01e5, B:106:0x018b, B:6:0x001b, B:8:0x0023, B:10:0x0029, B:11:0x002d, B:13:0x0035, B:15:0x003b, B:16:0x0043, B:18:0x004b, B:20:0x0051, B:21:0x0059, B:23:0x0067, B:25:0x006d, B:26:0x0071, B:28:0x0079, B:30:0x007f, B:31:0x0083, B:33:0x008b, B:35:0x0091, B:36:0x0095, B:38:0x009d, B:40:0x00a3, B:41:0x00a7, B:43:0x00af, B:45:0x00b5, B:46:0x00bd, B:48:0x00c5), top: B:124:0x001b }] */
    /* JADX WARN: Removed duplicated region for block: B:5:0x0018 A[PHI: r1 r2 r6 r8 r9 r11 r12 r13 r14
  0x0018: PHI (r1v22 java.lang.String) = (r1v0 java.lang.String), (r1v9 java.lang.String) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r2v6 java.lang.String) = (r2v0 java.lang.String), (r2v1 java.lang.String) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r6v4 java.lang.String) = (r6v0 java.lang.String), (r6v1 java.lang.String) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r8v3 java.lang.String) = (r8v0 java.lang.String), (r8v1 java.lang.String) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r9v4 java.lang.String) = (r9v0 java.lang.String), (r9v1 java.lang.String) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r11v6 java.lang.String) = (r11v0 java.lang.String), (r11v1 java.lang.String) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r12v5 X.0kx) = (r12v0 X.0kx), (r12v1 X.0kx) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r13v5 X.0y1) = (r13v0 X.0y1), (r13v1 X.0y1) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]
  0x0018: PHI (r14v6 java.lang.String) = (r14v0 java.lang.String), (r14v1 java.lang.String) binds: [B:3:0x0015, B:47:0x00c3] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.AbstractC21060y2
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void createToast(double r16, com.facebook.react.bridge.ReadableMap r18, com.facebook.react.bridge.Promise r19) {
        /*
            Method dump skipped, instructions count: 548
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.ToasterModule.createToast(double, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.Promise):void");
    }
}
