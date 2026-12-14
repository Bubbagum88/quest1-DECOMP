package com.oculus.messengervr.fb;

import android.content.Context;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportAppInfo;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportConfig;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportLoginResult;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportPlatform;
import com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.model.IdentityInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.SlimMailbox;
import com.google.common.collect.ImmutableList;
import com.oculus.util.device.DeviceUtils;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass144;
import kotlin.AnonymousClass146;
import kotlin.C00A;
import kotlin.C04840nx;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C0k3;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1J1;
import kotlin.C1eS;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MailboxMessengerVrActHolder {
    public static final String TAG = "MailboxMessengerVrActHolder";
    public AdvancedCryptoTransport mActMailboxInstance;

    public MailboxMessengerVrActHolder(Mailbox mailbox, String str, String str2) {
        SlimMailbox slimMailbox;
        AdvancedCryptoTransportConfig advancedCryptoTransportConfig = new AdvancedCryptoTransportConfig(str, getAppPersistentStorePath(), getAppPersistentStorePath(), false, false, false, null, false, false, 0, false, true, false, false, false, false, false);
        String c1eS = C1eS.PROD.toString();
        AdvancedCryptoTransportPlatform advancedCryptoTransportPlatform = AdvancedCryptoTransportPlatform.ACT_PLATFORM_MESSENGER_VR;
        Context context = C1J1.A01;
        if (context != null) {
            AdvancedCryptoTransportAppInfo advancedCryptoTransportAppInfo = new AdvancedCryptoTransportAppInfo(str2, "1", c1eS, advancedCryptoTransportPlatform, DeviceUtils.getDeviceId(context));
            MailboxAdvancedCryptoTransport mailboxAdvancedCryptoTransport = new MailboxAdvancedCryptoTransport(mailbox);
            Context context2 = C1J1.A01;
            if (context2 != null) {
                synchronized (mailbox) {
                    slimMailbox = mailbox.mSlimMailbox;
                }
                this.mActMailboxInstance = new AdvancedCryptoTransport(advancedCryptoTransportConfig, advancedCryptoTransportAppInfo, 1, mailboxAdvancedCryptoTransport, context2, slimMailbox.getNotificationCenter(), null, null, null, null);
                return;
            }
        }
        throw AnonymousClass001.A0N("AppContext.set has not been invoked");
    }

    private String getAppPersistentStorePath() {
        Context context = C1J1.A01;
        if (context != null) {
            return context.getFilesDir().getPath();
        }
        throw AnonymousClass001.A0N("AppContext.set has not been invoked");
    }

    public void armadilloLogout() {
        AdvancedCryptoTransport advancedCryptoTransport = this.mActMailboxInstance;
        if (advancedCryptoTransport != null) {
            advancedCryptoTransport.logout();
        }
    }

    public C0k3 getAmardilloLoginCompletable() {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MailboxMessengerVrActHolder$$ExternalSyntheticLambda0
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                MailboxMessengerVrActHolder.this.m242xee18b9c1(anonymousClass146);
            }
        });
    }

    public AbstractC04140jt<ImmutableList<IdentityInfo>> getUserIdentityKey(final long j) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MailboxMessengerVrActHolder$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                MailboxMessengerVrActHolder.this.m243xd8de5fae(j, interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$getAmardilloLoginCompletable$0$com-oculus-messengervr-fb-MailboxMessengerVrActHolder, reason: not valid java name */
    public /* synthetic */ void m242xee18b9c1(final AnonymousClass146 anonymousClass146) throws Exception {
        C04840nx.A01(new C05Q<AdvancedCryptoTransportLoginResult>() { // from class: com.oculus.messengervr.fb.MailboxMessengerVrActHolder.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A0A(MailboxMessengerVrActHolder.TAG, "Failure on getting login result: %s", C1Ge.A1b(th));
                anonymousClass146.onError(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(AdvancedCryptoTransportLoginResult advancedCryptoTransportLoginResult) {
                advancedCryptoTransportLoginResult.registrationResult.toString();
                boolean isLoginResultSuccess = ArmadilloUtils.isLoginResultSuccess(advancedCryptoTransportLoginResult);
                AnonymousClass146 anonymousClass1462 = anonymousClass146;
                if (isLoginResultSuccess) {
                    anonymousClass1462.onComplete();
                } else {
                    anonymousClass1462.onError(new Exception("Login Failed"));
                }
            }
        }, this.mActMailboxInstance.login(), C00A.INSTANCE);
    }

    /* renamed from: lambda$getUserIdentityKey$1$com-oculus-messengervr-fb-MailboxMessengerVrActHolder, reason: not valid java name */
    public /* synthetic */ void m243xd8de5fae(long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        C04840nx.A01(new C05Q<ImmutableList<IdentityInfo>>() { // from class: com.oculus.messengervr.fb.MailboxMessengerVrActHolder.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A0A(MailboxMessengerVrActHolder.TAG, "Failure on getting login result: %s", C1Ge.A1b(th));
                interfaceC067913r.onError(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(ImmutableList<IdentityInfo> immutableList) {
                if (immutableList == null) {
                    interfaceC067913r.onSuccess(ImmutableList.A0A(AnonymousClass001.A0m()));
                } else {
                    immutableList.size();
                    interfaceC067913r.onSuccess(immutableList);
                }
            }
        }, this.mActMailboxInstance.getIdentityInfoForUser(j), C00A.INSTANCE);
    }
}
