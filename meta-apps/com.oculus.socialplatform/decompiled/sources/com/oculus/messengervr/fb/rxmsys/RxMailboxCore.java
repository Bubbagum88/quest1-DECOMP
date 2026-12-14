package com.oculus.messengervr.fb.rxmsys;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.TraceInfo;
import kotlin.AbstractC04140jt;
import kotlin.C1Gc;
import kotlin.C1Ji;
import kotlin.C1L1;
import kotlin.C1Q4;
import kotlin.C1QE;
import kotlin.C1Qo;
import kotlin.C1RK;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RxMailboxCore {
    public final C1Ji mMailboxCore;

    public AbstractC04140jt<Boolean> fetchMessagesPage(final Number number, @Nullable final Number number2, final Number number3) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.rxmsys.RxMailboxCore$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                RxMailboxCore.this.m260x119d9a01(number, number2, number3, interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$fetchMessagesPage$0$com-oculus-messengervr-fb-rxmsys-RxMailboxCore, reason: not valid java name */
    public /* synthetic */ void m260x119d9a01(Number number, Number number2, Number number3, final InterfaceC067913r interfaceC067913r) throws Exception {
        C1Ji c1Ji = this.mMailboxCore;
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.rxmsys.RxMailboxCore$$ExternalSyntheticLambda0
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                InterfaceC067913r.this.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Ji);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCore.fetchMessagesPage");
        C1QE.A01(new C1L1(c1Ji, A00, number, number2, number3), A00, c1Ji.mMailboxProvider, A002, "MailboxCore.fetchMessagesPage");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public RxMailboxCore(C1Ji c1Ji) {
        this.mMailboxCore = c1Ji;
    }
}
