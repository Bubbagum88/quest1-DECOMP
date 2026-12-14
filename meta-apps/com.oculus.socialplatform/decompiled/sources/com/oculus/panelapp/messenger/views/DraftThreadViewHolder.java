package com.oculus.panelapp.messenger.views;

import android.view.MotionEvent;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadItemBinding;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(DraftThreadViewHolder.class);

    public DraftThreadViewHolder(AnytimeTabletMessengerDraftThreadItemBinding anytimeTabletMessengerDraftThreadItemBinding, final MessengerPanelApp messengerPanelApp) {
        super(anytimeTabletMessengerDraftThreadItemBinding.mRoot);
        anytimeTabletMessengerDraftThreadItemBinding.threadItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.DraftThreadViewHolder$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return DraftThreadViewHolder.lambda$new$0(MessengerPanelApp.this, view, motionEvent);
            }
        });
        anytimeTabletMessengerDraftThreadItemBinding.threadItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.DraftThreadViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DraftThreadViewHolder.lambda$new$1(MessengerPanelApp.this, view);
            }
        });
        anytimeTabletMessengerDraftThreadItemBinding.threadItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.DraftThreadViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DraftThreadViewHolder.lambda$new$2(MessengerPanelApp.this, view);
            }
        });
    }

    public static /* synthetic */ void lambda$new$1(MessengerPanelApp messengerPanelApp, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_DRAFT_LIST_ITEM, messengerPanelApp);
        C1Ge.A1F(messengerPanelApp.getLifecycleAwarePanelApp());
    }

    public static /* synthetic */ boolean lambda$new$0(MessengerPanelApp messengerPanelApp, View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        C1Gd.A1K(messengerPanelApp.getLifecycleAwarePanelApp());
        return false;
    }

    public static /* synthetic */ void lambda$new$2(MessengerPanelApp messengerPanelApp, View view) {
        C1Ge.A0T(messengerPanelApp).clearInProgressDraftThread();
        MessengerThread currentThread = C1Gc.A0a(messengerPanelApp).getCurrentThread();
        if (currentThread != null) {
            ThreadKey threadKey = currentThread.getThreadKey();
            C1Gc.A0a(messengerPanelApp).updateCurrentThread(threadKey, threadKey.mEncryptionType, null);
        }
    }
}
