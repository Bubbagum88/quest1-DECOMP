package com.oculus.durableiap;

import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.auth.handler.LogoutHandler;
import com.oculus.common.init.INeedInit;
import com.oculus.durableiap.DurableIAPDBContract;
import com.oculus.durableiap.net.DurableIAPMethods;
import com.oculus.durableiap.net.DurableIAPQueries;
import com.oculus.durableiap.net.IAPEntitlementsResponse;
import com.oculus.http.core.base.ApiError;
import com.oculus.http.core.base.ApiException;
import com.oculus.job.OculusJobHelper;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.userserver.api.OculusUserHelper;
import java.util.ArrayList;
import java.util.concurrent.Callable;
import javax.inject.Provider;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass086;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C06710mL;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08D;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Ik;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC06560ly;
import kotlin.InterfaceC06570lz;
import retrofit.RetrofitError;

@Dependencies({})
/* loaded from: classes2.dex */
public class DurableIAPStorage implements INeedInit, LoginHandler, LogoutHandler {
    public static final String ACTION_IAP_RESULT = "com.oculus.iap_shell_result";
    public static final String EXTRA_KEY_SUCCESS = "is_successful";
    public static final String[] SELECT_COLUMNS = {DurableIAPDBContract.Columns.SKU.name, DurableIAPDBContract.Columns.PURCHASE_ID.name, DurableIAPDBContract.Columns.GRANT_TIME.name, DurableIAPDBContract.Columns.EXPIRATION_TIME.name};
    public static final String TAG = "DurableIAPStorage";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final DurableIAPMethods mNetworkMethods;
    public final OVRLibrary mOVRLibrary;
    public final DurableIAPDatabaseSupplier mDurableIAPDatabaseSupplier = (DurableIAPDatabaseSupplier) C04570f1.A00(AnonymousClass123.A1y);
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.durableiap.DurableIAPStorage.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(DurableIAPStorage.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };

    /* renamed from: com.oculus.durableiap.DurableIAPStorage$3, reason: invalid class name */
    public class AnonymousClass3 implements Callable<Void> {
        public AnonymousClass3() {
        }

        @Override // java.util.concurrent.Callable
        public final /* bridge */ /* synthetic */ Void call() throws Exception {
            SQLiteDatabase sQLiteDatabaseA01;
            try {
                IAPEntitlementsResponse durableIAP = DurableIAPStorage.this.mNetworkMethods.mMethods.getDurableIAP(DurableIAPQueries.IAP_ENTITLEMENTS);
                DurableIAPStorage.this.A00();
                for (IAPEntitlementsResponse.ActiveAndroidEntitlement activeAndroidEntitlement : durableIAP.entitlements.active_android_entitlements.nodes) {
                    ArrayList<Purchase> arrayListA0j = AnonymousClass000.A0j();
                    for (IAPEntitlementsResponse.IAPEntitlement iAPEntitlement : activeAndroidEntitlement.item.iap_entitlements) {
                        if (IAPEntitlementsResponse.ACTIVE_STATE_PERMANENT.equals(iAPEntitlement.active_state)) {
                            arrayListA0j.add(new Purchase(iAPEntitlement.item.sku, iAPEntitlement.id, iAPEntitlement.grant_time, iAPEntitlement.expiration_time));
                        }
                    }
                    arrayListA0j.size();
                    DurableIAPStorage durableIAPStorage = DurableIAPStorage.this;
                    String str = activeAndroidEntitlement.item.grouping.id;
                    if (durableIAPStorage.mCredentialsProvider.get() == null) {
                        throw AnonymousClass000.A0J("User is not logged in!");
                    }
                    SQLiteDatabase sQLiteDatabase = null;
                    try {
                        try {
                            sQLiteDatabaseA01 = durableIAPStorage.mDurableIAPDatabaseSupplier.A01();
                        } catch (SQLException e) {
                            e = e;
                        }
                    } catch (Throwable th) {
                        th = th;
                        sQLiteDatabaseA01 = null;
                    }
                    try {
                        sQLiteDatabaseA01.beginTransaction();
                        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s=? AND %s=?", DurableIAPDBContract.Columns.USER_ID.name, DurableIAPDBContract.Columns.APPLICATION_GROUPING_ID.name);
                        String[] strArrA1b = C08540qd.A1b();
                        C08530qc.A1S(strArrA1b, durableIAPStorage.mCredentialsProvider.get().mUserId, str);
                        sQLiteDatabaseA01.delete("durable_iap", strLocaleSafe, strArrA1b);
                        ContentValues contentValues = new ContentValues();
                        contentValues.put(DurableIAPDBContract.Columns.USER_ID.name, durableIAPStorage.mCredentialsProvider.get().mUserId);
                        contentValues.put(DurableIAPDBContract.Columns.APPLICATION_GROUPING_ID.name, str);
                        for (Purchase purchase : arrayListA0j) {
                            contentValues.put(DurableIAPDBContract.Columns.SKU.name, purchase.sku);
                            contentValues.put(DurableIAPDBContract.Columns.PURCHASE_ID.name, purchase.purchaseID);
                            contentValues.put(DurableIAPDBContract.Columns.GRANT_TIME.name, purchase.grantTime);
                            contentValues.put(DurableIAPDBContract.Columns.EXPIRATION_TIME.name, purchase.expirationTime);
                            sQLiteDatabaseA01.insertOrThrow("durable_iap", null, contentValues);
                        }
                        sQLiteDatabaseA01.setTransactionSuccessful();
                        sQLiteDatabaseA01.endTransaction();
                    } catch (SQLException e2) {
                        e = e2;
                        sQLiteDatabase = sQLiteDatabaseA01;
                        C0Qr.A0I(DurableIAPStorage.TAG, "Failed to set durable IAP.", e);
                        if (sQLiteDatabase != null) {
                            sQLiteDatabase.endTransaction();
                        }
                    } catch (Throwable th2) {
                        th = th2;
                        if (sQLiteDatabaseA01 != null) {
                            sQLiteDatabaseA01.endTransaction();
                        }
                        throw th;
                    }
                }
                return null;
            } catch (RetrofitError e3) {
                throw new ApiException(new ApiError(e3), e3);
            }
        }
    }

    public class IAPReceiver extends AnonymousClass086 {
        public IAPReceiver() {
            super(new InterfaceC06570lz() { // from class: com.oculus.durableiap.DurableIAPStorage.IAPReceiver.1
                @Override // kotlin.InterfaceC06570lz
                public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
                    if (intent.getBooleanExtra("is_successful", false)) {
                        C1Ik.A04(durableIAPStorage.new AnonymousClass3(), C1Ik.A0C);
                    }
                }
            }, "com.oculus.iap_shell_result");
        }
    }

    public final void A00() {
        try {
            this.mDurableIAPDatabaseSupplier.A01().delete("durable_iap", null, null);
        } catch (SQLException e) {
            C0Qr.A0I(TAG, "Exception occurred when trying to clear table.", e);
        }
    }

    @Override // com.oculus.auth.handler.LoginHandler
    public final C1Ik<Void> afterLoginAsync() {
        ((OculusJobHelper) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3j)).A00();
        C1Ik.A04(new AnonymousClass3(), C1Ik.A0C);
        return C1Ik.A07;
    }

    @Override // com.oculus.auth.handler.LogoutHandler
    public final void beforeLogout() {
        OculusJobHelper oculusJobHelper = (OculusJobHelper) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3j);
        C08530qc.A04(oculusJobHelper.mContext).cancel(oculusJobHelper.mJobID);
        A00();
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        C08D c08d;
        ((OculusJobHelper) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3j)).A00();
        C06710mL c06710mLA00 = C06710mL.A00();
        IntentFilter intentFilter = new IntentFilter("com.oculus.iap_shell_result");
        Context contextA0A = C08520qb.A0A(this.mContext);
        IAPReceiver iAPReceiver = new IAPReceiver();
        synchronized (c06710mLA00) {
            c08d = c06710mLA00.A03;
            if (c08d == null) {
                c08d = new C08D(C06710mL.A0H, C06710mL.A0I, C06710mL.A0G);
                c06710mLA00.A03 = c08d;
            }
        }
        iAPReceiver.mScope = c08d;
        contextA0A.registerReceiver(iAPReceiver, intentFilter);
        if (new OculusUserHelper(C08520qb.A0A(this.mContext)).A00()) {
            this.mOVRLibrary.A0E(new OVRLibrary.InstallListener() { // from class: com.oculus.durableiap.DurableIAPStorage.2
                @Override // com.oculus.libraryapi.OVRLibrary.InstallListener
                public final void A5W(InstallerResult installerResult) {
                    C1Ik.A04(DurableIAPStorage.this.new AnonymousClass3(), C1Ik.A0C);
                }
            });
        }
    }

    @Inject
    public DurableIAPStorage(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mOVRLibrary = (OVRLibrary) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mNetworkMethods = (DurableIAPMethods) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A0J);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
