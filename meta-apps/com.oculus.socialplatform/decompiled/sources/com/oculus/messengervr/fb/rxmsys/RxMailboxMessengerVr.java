package com.oculus.messengervr.fb.rxmsys;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messengervr.mca.MailboxMessengerVr$LoadThreadViewDataOptions;
import com.facebook.msys.annotations.MailboxType;
import com.facebook.msys.mca.MailboxCallback;
import kotlin.AbstractC04140jt;
import kotlin.C1Gc;
import kotlin.C1JY;
import kotlin.C1K9;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RxMailboxMessengerVr {
    public final C1K9 mMailboxMessengerVr;

    /* renamed from: lambda$loadThreadViewDataWithOptions$0$com-oculus-messengervr-fb-rxmsys-RxMailboxMessengerVr, reason: not valid java name */
    public /* synthetic */ void m261xa2c8c111(int i, long j, long j2, MailboxMessengerVr$LoadThreadViewDataOptions mailboxMessengerVr$LoadThreadViewDataOptions, final InterfaceC067913r interfaceC067913r) throws Exception {
        C1Gc.A1J(this.mMailboxMessengerVr.A00(mailboxMessengerVr$LoadThreadViewDataOptions, new MailboxCallback() { // from class: com.oculus.messengervr.fb.rxmsys.RxMailboxMessengerVr$$ExternalSyntheticLambda0
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                InterfaceC067913r.this.onSuccess(obj);
            }
        }, i, j, j2), interfaceC067913r);
    }

    public AbstractC04140jt<C1JY> loadThreadViewDataWithOptions(@MailboxType final int i, final long j, final long j2, final MailboxMessengerVr$LoadThreadViewDataOptions mailboxMessengerVr$LoadThreadViewDataOptions) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.rxmsys.RxMailboxMessengerVr$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                RxMailboxMessengerVr.this.m261xa2c8c111(i, j, j2, mailboxMessengerVr$LoadThreadViewDataOptions, interfaceC067913r);
            }
        });
    }

    public RxMailboxMessengerVr(C1K9 c1k9) {
        this.mMailboxMessengerVr = c1k9;
    }
}
