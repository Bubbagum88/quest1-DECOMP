package com.oculus.horizon.linkedaccounts;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.horizon.accountlinking.dropbox.DropboxAPIHelper;
import com.oculus.horizon.accountlinking.google.GoogleAPIHelper;
import com.oculus.horizon.linkedaccounts.database.LinkedAccountsSQLiteHelper;
import com.oculus.horizon.linkedaccounts.model.ServiceProvider;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class LinkedAccountsManager {
    public static final String ACTION_COMPLETE_ACCOUNT_LINKING = "com.oculus.vrshell.home.COMPLETE_ACCOUNT_LINKING";
    public static final String KEY_SERVICE_PROVIDER = "service_provider";
    public static final String TAG = "LinkedAccountsManager";
    public static volatile LinkedAccountsManager _UL__ULSEP_com_oculus_horizon_linkedaccounts_LinkedAccountsManager_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<CredentialsManager> mCredentialsManager;
    public final InterfaceC04230eN<DropboxAPIHelper> mDropboxAPIHelper;
    public final InterfaceC04230eN<GoogleAPIHelper> mGoogleAPIHelper;
    public final InterfaceC04230eN<LinkedAccountsSQLiteHelper> mLinkedAccountsSQLiteHelper = C08530qc.A0G(AnonymousClass123.A0i);

    /* renamed from: com.oculus.horizon.linkedaccounts.LinkedAccountsManager$4, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass4 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$linkedaccounts$model$ServiceProvider;

        static {
            int[] iArr = new int[ServiceProvider.values().length];
            $SwitchMap$com$oculus$horizon$linkedaccounts$model$ServiceProvider = iArr;
            try {
                iArr[ServiceProvider.DROPBOX.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ServiceProvider.GOOGLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ServiceProvider.FACEBOOK.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ServiceProvider.INSTAGRAM.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ServiceProvider.REMOTE_MEDIA.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    @Inject
    public LinkedAccountsManager(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mGoogleAPIHelper = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1L);
        this.mDropboxAPIHelper = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3g);
        this.mCredentialsManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1Q);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
