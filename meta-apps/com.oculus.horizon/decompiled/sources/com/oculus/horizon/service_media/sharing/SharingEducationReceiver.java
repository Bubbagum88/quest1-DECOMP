package com.oculus.horizon.service_media.sharing;

import android.content.BroadcastReceiver;
import android.content.Context;

/* loaded from: classes2.dex */
public class SharingEducationReceiver extends BroadcastReceiver {
    public static final String IS_VIDEO_EXTRA = "extra_sharing_education_captured_is_video";
    public static final String MEDIA_ID_EXTRA = "extra_sharing_education_captured_media_id";
    public static final String TAG = "SharingEducationReceiver";
    public Context mContext;

    /* JADX WARN: Removed duplicated region for block: B:14:0x00bf  */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onReceive(android.content.Context r11, android.content.Intent r12) {
        /*
            r10 = this;
            r10.mContext = r11
            java.lang.String r0 = "com.oculus.vrshell.intent.action.LAUNCH"
            android.content.Intent r2 = kotlin.C08530qc.A07(r0)
            java.lang.String r1 = "com.oculus.vrshell"
            r2.setPackage(r1)
            com.oculus.common.vrshell.SystemUXRoute r0 = com.oculus.common.vrshell.SystemUXRoute.SHARING
            java.lang.String r0 = r0.path()
            android.net.Uri r0 = kotlin.C06050l3.A00(r0)
            r2.setData(r0)
            java.lang.String r0 = "com.oculus.vrshell.ShellControlBroadcastReceiver"
            kotlin.C08520qb.A0x(r2, r1, r0)
            java.util.concurrent.atomic.AtomicInteger r0 = com.oculus.vrnotifications.util.NotificationIDIncrementers.mNotificationIncrementer
            int r3 = r0.incrementAndGet()
            X.0m1 r1 = new X.0m1
            r1.<init>()
            java.lang.ClassLoader r0 = r11.getClassLoader()
            r1.A03(r2, r0)
            r7 = 0
            android.app.PendingIntent r2 = r1.A02(r11, r3, r7)
            if (r2 != 0) goto L40
            java.lang.String r1 = com.oculus.horizon.service_media.sharing.SharingEducationReceiver.TAG
            java.lang.String r0 = "SharingEducationService pending intent is null"
            kotlin.C0Qr.A0D(r1, r0)
            return
        L40:
            android.content.Context r0 = r10.mContext
            com.oculus.vrnotifications.builderimpl.VrNotifBuilder r6 = new com.oculus.vrnotifications.builderimpl.VrNotifBuilder
            r6.<init>(r0)
            r6.mId = r3
            java.lang.String r5 = com.oculus.horizon.service_media.sharing.SharingEducationReceiver.TAG
            r6.mNotifTag = r5
            java.lang.String r0 = "social"
            r6.mNotifCategory = r0
            com.oculus.vrnotifications.builder.AbstractVrNotifBuilder$ClientTrackingId r1 = com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.ClientTrackingId.OCULUS_SHARING_EDUCATION
            java.lang.String r0 = r1.name()
            java.lang.String r0 = kotlin.C08540qd.A0n(r0)
            r6.mNotifType = r0
            r4 = 1
            r6.mIsFirstParty = r4
            r6.mInternalTrackingId = r1
            r0 = 2131689546(0x7f0f004a, float:1.900811E38)
            java.lang.String r0 = r11.getString(r0)
            r6.mTitle = r0
            r0 = 2131689545(0x7f0f0049, float:1.9008108E38)
            java.lang.String r0 = r11.getString(r0)
            r6.mMessage = r0
            r6.mBodyClickAction = r2
            r6.mWantsToast = r4
            r6.mWantsFeed = r4
            java.lang.String r0 = "extra_sharing_education_captured_media_id"
            java.lang.String r3 = r12.getStringExtra(r0)
            java.lang.String r0 = "extra_sharing_education_captured_is_video"
            boolean r8 = r12.getBooleanExtra(r0, r7)
            r9 = 0
            if (r3 == 0) goto Lbf
            r1 = 10
            if (r8 == 0) goto L9d
            android.content.Context r0 = r10.mContext     // Catch: java.lang.NumberFormatException -> Lad
            android.content.ContentResolver r2 = r0.getContentResolver()     // Catch: java.lang.NumberFormatException -> Lad
            int r0 = java.lang.Integer.parseInt(r3, r1)     // Catch: java.lang.NumberFormatException -> Lad
            long r0 = (long) r0     // Catch: java.lang.NumberFormatException -> Lad
            android.graphics.Bitmap r0 = android.provider.MediaStore.Video.Thumbnails.getThumbnail(r2, r0, r4, r9)     // Catch: java.lang.NumberFormatException -> Lad
            goto Ld7
        L9d:
            android.content.Context r0 = r10.mContext     // Catch: java.lang.NumberFormatException -> Lad
            android.content.ContentResolver r2 = r0.getContentResolver()     // Catch: java.lang.NumberFormatException -> Lad
            int r0 = java.lang.Integer.parseInt(r3, r1)     // Catch: java.lang.NumberFormatException -> Lad
            long r0 = (long) r0     // Catch: java.lang.NumberFormatException -> Lad
            android.graphics.Bitmap r0 = android.provider.MediaStore.Images.Thumbnails.getThumbnail(r2, r0, r4, r9)     // Catch: java.lang.NumberFormatException -> Lad
            goto Ld7
        Lad:
            r2 = move-exception
            java.lang.Object[] r1 = kotlin.C08540qd.A1a()
            r1[r7] = r3
            kotlin.C08530qc.A1P(r1, r4, r8)
            r0 = 2
            r1[r0] = r2
            java.lang.String r0 = "could not parse media ID int: %s, isVideo: %b"
            kotlin.C0Qr.A0R(r5, r0, r1)
        Lbf:
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()
            r1[r7] = r3
            kotlin.C08530qc.A1P(r1, r4, r8)
            java.lang.String r0 = "No thumbnail for media ID int: %s, isVideo: %b"
            kotlin.C0Qr.A0R(r5, r0, r1)
            r0 = 2131230752(0x7f080020, float:1.8077566E38)
            android.graphics.drawable.Icon r0 = android.graphics.drawable.Icon.createWithResource(r11, r0)
            r6.mAppIcon = r0
            goto Ldb
        Ld7:
            if (r0 == 0) goto Lbf
            r6.mAppBitmap = r0
        Ldb:
            r6.A01()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.sharing.SharingEducationReceiver.onReceive(android.content.Context, android.content.Intent):void");
    }
}
