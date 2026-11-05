package com.oculus.partiescontent;

import android.content.Context;
import android.database.ContentObserver;
import android.os.Handler;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialParty;

/* loaded from: classes.dex */
public abstract class PartiesCallbackObserver extends ContentObserver {
    private static final String TAG = LoggingUtil.tag(PartiesCallbackObserver.class);
    private Context mContext;

    public void onCopresenceConnected() {
    }

    public void onCopresenceDisconnected() {
    }

    public void onPartyGraphQlDataChanged() {
    }

    public void onPartyGraphQlDataChanged(@Nullable SocialParty socialParty) {
    }

    public void onPartyMicrophoneStateChanged() {
    }

    public PartiesCallbackObserver(Handler handler, Context context) {
        super(handler);
        this.mContext = context;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0055  */
    @Override // android.database.ContentObserver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onChange(boolean r4, android.net.Uri r5) {
        /*
            r3 = this;
            super.onChange(r4, r5)
            java.lang.String r4 = com.oculus.partiescontent.PartiesCallbackObserver.TAG
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r1 = "onChange with uri: "
            r0.append(r1)
            java.lang.String r1 = r5.toString()
            r0.append(r1)
            java.lang.String r0 = r0.toString()
            android.util.Log.i(r4, r0)
            java.lang.String r4 = r5.getPath()
            int r5 = r4.hashCode()
            r0 = 3
            r1 = 2
            r2 = 1
            switch(r5) {
                case 370019812: goto L4b;
                case 764815584: goto L41;
                case 790939357: goto L37;
                case 814159108: goto L2d;
                default: goto L2c;
            }
        L2c:
            goto L55
        L2d:
            java.lang.String r5 = "/copresence_disconnected"
            boolean r4 = r4.equals(r5)
            if (r4 == 0) goto L55
            r4 = 3
            goto L56
        L37:
            java.lang.String r5 = "/party_graphql_data_changed"
            boolean r4 = r4.equals(r5)
            if (r4 == 0) goto L55
            r4 = 0
            goto L56
        L41:
            java.lang.String r5 = "/copresence_connected"
            boolean r4 = r4.equals(r5)
            if (r4 == 0) goto L55
            r4 = 2
            goto L56
        L4b:
            java.lang.String r5 = "/sync_mic_state"
            boolean r4 = r4.equals(r5)
            if (r4 == 0) goto L55
            r4 = 1
            goto L56
        L55:
            r4 = -1
        L56:
            if (r4 == 0) goto L7f
            if (r4 == r2) goto L7b
            if (r4 == r1) goto L6d
            if (r4 == r0) goto L5f
            return
        L5f:
            android.content.Context r4 = r3.mContext
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r5 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE
            boolean r4 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r4, r5)
            if (r4 != 0) goto L6c
            r3.onCopresenceDisconnected()
        L6c:
            return
        L6d:
            android.content.Context r4 = r3.mContext
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r5 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE
            boolean r4 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r4, r5)
            if (r4 != 0) goto L7a
            r3.onCopresenceConnected()
        L7a:
            return
        L7b:
            r3.onPartyMicrophoneStateChanged()
            return
        L7f:
            r3.onPartyGraphQlDataChanged()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.partiescontent.PartiesCallbackObserver.onChange(boolean, android.net.Uri):void");
    }
}
