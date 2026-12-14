package com.oculus.panelapp.messenger.api.managers;

import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C04P;
import kotlin.C0BN;
import kotlin.C12U;
import kotlin.C13G;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C13T;
import kotlin.C13V;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC068113u;

/* loaded from: classes2.dex */
public class TimestampThreadReadMarker implements ThreadReadMarker {
    public static final String TAG = "TimestampThreadReadMarker";

    @Nullable
    public C04P<Long> mLastMessageTimestampMsSubject = new C04P<>();

    @Nullable
    public C04P<Long> mLastReadWatermarkTimestampMsSubject = new C04P<>();
    public MessengerVrApi mMessengerVrApi;

    @Nullable
    public InterfaceC067413f mThreadReadReceiptDisposable;

    @Override // com.oculus.panelapp.messenger.api.managers.ThreadReadMarker
    public void destroy() {
        this.mLastMessageTimestampMsSubject = null;
        this.mLastReadWatermarkTimestampMsSubject = null;
        InterfaceC067413f interfaceC067413f = this.mThreadReadReceiptDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
    }

    public static /* synthetic */ void lambda$setCurrentThread$0() throws Exception {
    }

    /* renamed from: lambda$setCurrentThread$1$com-oculus-panelapp-messenger-api-managers-TimestampThreadReadMarker, reason: not valid java name */
    public /* synthetic */ InterfaceC068113u m379x10f178a7(ThreadKey threadKey, Pair pair) throws Exception {
        return C1Ge.A06(pair.first) > C1Ge.A06(pair.second) ? this.mMessengerVrApi.markThreadAsRead(threadKey).A01(new C13V() { // from class: com.oculus.panelapp.messenger.api.managers.TimestampThreadReadMarker$$ExternalSyntheticLambda0
            @Override // kotlin.C13V
            public final void run() {
            }
        }).A02() : C12U.A03(C0BN.A00);
    }

    @Override // com.oculus.panelapp.messenger.api.managers.ThreadReadMarker
    public void setCurrentThread(final ThreadKey threadKey) {
        this.mLastMessageTimestampMsSubject = new C04P<>();
        this.mLastReadWatermarkTimestampMsSubject = new C04P<>();
        InterfaceC067413f interfaceC067413f = this.mThreadReadReceiptDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        C04P<Long> c04p = this.mLastMessageTimestampMsSubject;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(c04p, "mLastMessageTimestampMsSubject should not be null");
        C04P<Long> c04p2 = this.mLastReadWatermarkTimestampMsSubject;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(c04p2, "mLastReadWatermarkTimestampMsSubject should not be null");
        AbstractC04200jz A0H = AbstractC04200jz.A06(c04p, c04p2, new C13T() { // from class: com.oculus.panelapp.messenger.api.managers.TimestampThreadReadMarker$$ExternalSyntheticLambda1
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }).A0L(TimeUnit.SECONDS).A0H(new C13M() { // from class: com.oculus.panelapp.messenger.api.managers.TimestampThreadReadMarker$$ExternalSyntheticLambda3
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return TimestampThreadReadMarker.this.m379x10f178a7(threadKey, (Pair) obj);
            }
        });
        C13Q c13q = new C13Q() { // from class: com.oculus.panelapp.messenger.api.managers.TimestampThreadReadMarker$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(TimestampThreadReadMarker.TAG, AnonymousClass001.A0W(ThreadKey.this.mThreadKeyValue, AnonymousClass001.A0j("createMarkThreadReadObservableIfNewMessage throws threadKey=")), (Throwable) obj);
            }
        };
        C13Q<Object> c13q2 = C13G.A01;
        C13V c13v = C13G.A00;
        this.mThreadReadReceiptDisposable = AbstractC04200jz.A0A(AbstractC04200jz.A01(A0H, c13v, c13v, c13q2, c13q), c13v, c13q2, C13G.A02, c13q2);
    }

    public TimestampThreadReadMarker(MessengerVrApi messengerVrApi) {
        this.mMessengerVrApi = messengerVrApi;
    }

    @Override // com.oculus.panelapp.messenger.api.managers.ThreadReadMarker
    public void onThreadUpdate(MessengerThread messengerThread, MessengerMessage[] messengerMessageArr) {
        MessengerMessage messengerMessage;
        Optional<Long> lastReadWatermarkTimestampMs = messengerThread.getLastReadWatermarkTimestampMs();
        final C04P<Long> c04p = this.mLastReadWatermarkTimestampMsSubject;
        lastReadWatermarkTimestampMs.ifPresent(new Consumer() { // from class: com.oculus.panelapp.messenger.api.managers.TimestampThreadReadMarker$$ExternalSyntheticLambda4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                C04P.this.onNext(obj);
            }
        });
        int length = messengerMessageArr.length;
        if (length <= 0 || (messengerMessage = messengerMessageArr[length - 1]) == null) {
            return;
        }
        this.mLastMessageTimestampMsSubject.onNext(Long.valueOf(messengerMessage.getTimestampMs()));
    }
}
