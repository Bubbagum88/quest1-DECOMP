package com.oculus.common.settings.permissions;

import androidx.annotation.DrawableRes;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum PrivacyPermissionsItem {
    MICROPHONE(R.string.privacy_feature_microphone, com.oculus.common.ocui.R.drawable.oc_icon_microphone_on_filled_24),
    FT(R.string.privacy_feature_ft, com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_on_filled_24),
    ET(R.string.privacy_feature_et, com.oculus.common.ocui.R.drawable.oc_icon_eye_tracking_on_filled_24);


    @DrawableRes
    private final int icon;

    @StringRes
    private final int name;

    PrivacyPermissionsItem(@StringRes int i, @DrawableRes int i2) {
        this.name = i;
        this.icon = i2;
    }

    @StringRes
    public int getName() {
        return this.name;
    }

    @DrawableRes
    public int getIcon() {
        return this.icon;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0034  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.common.settings.permissions.PrivacyPermissionsItem getItemForAndroidPermission(java.lang.String r4) {
        /*
            int r0 = r4.hashCode()
            r1 = -139870446(0xfffffffff7a9bf12, float:-6.885731E33)
            r2 = 2
            r3 = 1
            if (r0 == r1) goto L2a
            r1 = 838272332(0x31f7054c, float:7.1892483E-9)
            if (r0 == r1) goto L20
            r1 = 1831139720(0x6d24f988, float:3.1910754E27)
            if (r0 == r1) goto L16
            goto L34
        L16:
            java.lang.String r0 = "android.permission.RECORD_AUDIO"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L34
            r4 = 0
            goto L35
        L20:
            java.lang.String r0 = "com.oculus.permission.EYE_TRACKING"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L34
            r4 = 1
            goto L35
        L2a:
            java.lang.String r0 = "com.oculus.permission.FACE_TRACKING"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L34
            r4 = 2
            goto L35
        L34:
            r4 = -1
        L35:
            if (r4 == 0) goto L43
            if (r4 == r3) goto L40
            if (r4 == r2) goto L3d
            r4 = 0
            return r4
        L3d:
            com.oculus.common.settings.permissions.PrivacyPermissionsItem r4 = com.oculus.common.settings.permissions.PrivacyPermissionsItem.FT
            return r4
        L40:
            com.oculus.common.settings.permissions.PrivacyPermissionsItem r4 = com.oculus.common.settings.permissions.PrivacyPermissionsItem.ET
            return r4
        L43:
            com.oculus.common.settings.permissions.PrivacyPermissionsItem r4 = com.oculus.common.settings.permissions.PrivacyPermissionsItem.MICROPHONE
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.settings.permissions.PrivacyPermissionsItem.getItemForAndroidPermission(java.lang.String):com.oculus.common.settings.permissions.PrivacyPermissionsItem");
    }
}
