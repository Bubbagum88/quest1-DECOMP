package com.oculus.horizon.service_media.sharing;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.VisibleForTesting;
import com.facebook.annotations.OkToExtend;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.os.PreferencesManager;
import kotlin.AnonymousClass087;
import kotlin.AnonymousClass123;
import kotlin.C05k;
import kotlin.C08520qb;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC06540lw;
import kotlin.InterfaceC06560ly;

@Dependencies({})
/* loaded from: classes2.dex */
public class VrSharingNotificationReceiver {
    public static final String TAG = "VrSharingNotificationReceiver";
    public C0Tp _UL_mInjectionContext;
    public final AdapterBroadcastReceiver mAdapterBroadcastReceiver = new AdapterBroadcastReceiver();
    public final InterfaceC04230eN<Context> mContext;
    public boolean mIsRegistered;
    public PreferencesManager mPreferencesManager;
    public final InterfaceC04230eN<SharingNotificationUtilities> mSharingNotificationUtilitiesLazy;

    @OkToExtend
    public class AdapterBroadcastReceiver extends C05k {
        /* JADX WARN: Illegal instructions before constructor call */
        public AdapterBroadcastReceiver() {
            final InterfaceC06540lw[] interfaceC06540lwArr = {VrSharingNotificationReceiver.this.new VrSharingNotificationAction()};
            new AnonymousClass087(interfaceC06540lwArr) { // from class: X.05k
                public static final C02500Ql reporter = new C02500Ql();
                public static final C06680mH sDelegatingEnforcement = new C06680mH();
                public static final C06590m4 sDelegatingLoggingLevel = new C06590m4();

                {
                    this.mScope = new C08D(sDelegatingEnforcement, sDelegatingLoggingLevel, reporter);
                }
            };
        }
    }

    @VisibleForTesting
    public class VrSharingNotificationAction implements InterfaceC06540lw {
        public static final String FILE_PATH = "SHARING_FILE_PATH";
        public static final String IS_VIDEO = "SHARING_IS_VIDEO";
        public static final String MEDIA_ID = "SHARING_MEDIA_ID";
        public static final String SHARING_ACTION = "com.oculus.horizon.SEND_SHARING_NOTIFICATION";

        public VrSharingNotificationAction() {
        }

        @Override // kotlin.InterfaceC06540lw
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            String action = intent.getAction();
            String stringExtra = intent.getStringExtra(MEDIA_ID);
            boolean booleanExtra = intent.getBooleanExtra(IS_VIDEO, false);
            String stringExtra2 = intent.getStringExtra(FILE_PATH);
            if (action == null) {
                C0Qr.A0F(VrSharingNotificationReceiver.TAG, "No action is received for VrSharingNotificationReceiver.");
            } else if (action.hashCode() == -1565538886 && action.equals(SHARING_ACTION)) {
                VrSharingNotificationReceiver.this.mSharingNotificationUtilitiesLazy.get().A05(VrSharingNotificationReceiver.this.A00(), stringExtra, booleanExtra);
                VrSharingNotificationReceiver.this.mSharingNotificationUtilitiesLazy.get().A03(VrSharingNotificationReceiver.this.A00(), stringExtra, stringExtra2, booleanExtra);
            }
        }
    }

    public final PreferencesManager A00() {
        if (this.mPreferencesManager == null) {
            this.mPreferencesManager = new PreferencesManager();
        }
        return new PreferencesManager();
    }

    @Inject
    public VrSharingNotificationReceiver(InterfaceC04240eO interfaceC04240eO) {
        this.mSharingNotificationUtilitiesLazy = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2l);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
