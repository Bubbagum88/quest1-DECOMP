package com.oculus.auth.libraries.accountauth;

import X.AbstractC15950nj;
import X.AbstractC29491bX;
import X.AnonymousClass000;
import X.C12060fs;
import X.C20620xE;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC20610xD;
import android.accounts.Account;
import android.os.Bundle;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.oculus.os.VrAccountManager;
import horizonos.supplement.accountauth.HzAccountManager;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.auth.libraries.accountauth.AccountAuthUtil$getTokenFromHzAccountManager$2", f = "AccountAuthUtil.kt", l = {}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class AccountAuthUtil$getTokenFromHzAccountManager$2 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super String>, Object> {
    public final /* synthetic */ Account $account;
    public final /* synthetic */ String $appId;
    public final /* synthetic */ HzAccountManager $hzAccountManager;
    public final /* synthetic */ InterfaceC20610xD $logger;
    public final /* synthetic */ Integer $loggerInstanceKey;
    public final /* synthetic */ String $tokenType;
    public final /* synthetic */ boolean $useHzAccountManager;
    public final /* synthetic */ VrAccountManager $vrAccountManager;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AccountAuthUtil$getTokenFromHzAccountManager$2(Account account, InterfaceC20610xD interfaceC20610xD, VrAccountManager vrAccountManager, HzAccountManager hzAccountManager, Integer num, String str, String str2, InterfaceC17170qF interfaceC17170qF, boolean z) {
        super(interfaceC17170qF, 2);
        this.$loggerInstanceKey = num;
        this.$useHzAccountManager = z;
        this.$logger = interfaceC20610xD;
        this.$account = account;
        this.$vrAccountManager = vrAccountManager;
        this.$appId = str;
        this.$tokenType = str2;
        this.$hzAccountManager = hzAccountManager;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Exception {
        String tokenBlocking;
        VrAccountManager vrAccountManager;
        String str;
        if (this.label != 0) {
            throw AnonymousClass000.A0W();
        }
        AbstractC15950nj.A00(obj);
        Integer num = this.$loggerInstanceKey;
        if (num != null) {
            boolean z = this.$useHzAccountManager;
            InterfaceC20610xD interfaceC20610xD = this.$logger;
            int iIntValue = num.intValue();
            Account account = this.$account;
            C12060fs.A0P(account, 1);
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = ((C20620xE) interfaceC20610xD).A00;
            String str2 = account.name;
            if (z) {
                lightweightQuickPerformanceLogger.markerAnnotate(189415311, iIntValue, "account_name", str2);
                str = "start_token_fetch_from_hz_account_manager";
            } else {
                lightweightQuickPerformanceLogger.markerAnnotate(189415311, iIntValue, "account_name", str2);
                str = "start_token_fetch_from_vr_account_manager";
            }
            lightweightQuickPerformanceLogger.markerPoint(189415311, iIntValue, str);
        }
        try {
            if (this.$useHzAccountManager || (vrAccountManager = this.$vrAccountManager) == null) {
                tokenBlocking = this.$hzAccountManager.getTokenBlocking(this.$account, this.$tokenType, this.$appId, (Bundle) null);
                if (tokenBlocking == null) {
                    throw AnonymousClass000.A0d("HzAccountManager gave us null token. This should not happen");
                }
            } else {
                String str3 = this.$appId;
                tokenBlocking = str3 != null ? vrAccountManager.getToken(this.$account, this.$tokenType, str3) : vrAccountManager.getToken(this.$account, this.$tokenType);
                if (tokenBlocking == null) {
                    throw AnonymousClass000.A0d("VrAccountManager gave us null token. This should not happen");
                }
            }
            Integer num2 = this.$loggerInstanceKey;
            if (num2 != null) {
                if (this.$useHzAccountManager) {
                    ((C20620xE) this.$logger).A00.markerPoint(189415311, num2.intValue(), "token_fetched_from_hz_account_manager");
                    return tokenBlocking;
                }
                ((C20620xE) this.$logger).A00.markerPoint(189415311, num2.intValue(), "token_fetched_from_vr_account_manager");
            }
            return tokenBlocking;
        } catch (Exception e) {
            Integer num3 = this.$loggerInstanceKey;
            if (num3 == null) {
                throw e;
            }
            boolean z2 = this.$useHzAccountManager;
            InterfaceC20610xD interfaceC20610xD2 = this.$logger;
            ((C20620xE) interfaceC20610xD2).A00.markerPoint(189415311, num3.intValue(), z2 ? "get_token_from_hz_account_manager_error" : "get_token_from_vr_account_manager_error", e.toString());
            throw e;
        }
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        Integer num = this.$loggerInstanceKey;
        boolean z = this.$useHzAccountManager;
        InterfaceC20610xD interfaceC20610xD = this.$logger;
        return new AccountAuthUtil$getTokenFromHzAccountManager$2(this.$account, interfaceC20610xD, this.$vrAccountManager, this.$hzAccountManager, num, this.$appId, this.$tokenType, interfaceC17170qF, z);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super String> interfaceC17170qF) {
        return ((AccountAuthUtil$getTokenFromHzAccountManager$2) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}
