package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.widget.LinearLayout;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.MessengerReactionsPillBinding;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.socialplatform.R;
import java.util.List;
import java.util.Optional;
import kotlin.AnonymousClass002;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerReactionsPill extends ConstraintLayout {
    public static final String TAG = "MessengerReactionsPill";
    public MessengerReactionsPillBinding mBinding;
    public ConstraintLayout mMessageItemView;
    public MessageReactionsSummaryPopup mReactionsSummaryPopup;
    public final MessengerReactionsPillViewModel mViewModel;

    public void destroy() {
        setOnClickListener(null);
        setOnHoverListener(null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x007a, code lost:
    
        if (r15.getMeasuredWidth() > (getMeasuredWidth() + r8)) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void applyLayoutToMessageItem(android.content.Context r12, boolean r13, kotlin.C3xa r14, android.view.View r15) {
        /*
            r11 = this;
            X.4hp r7 = new X.4hp
            r7.<init>()
            androidx.constraintlayout.widget.ConstraintLayout r1 = r11.mMessageItemView
            r7.A0C(r1)
            r8 = 2131297319(0x7f090427, float:1.821258E38)
            java.util.HashMap<java.lang.Integer, X.4hr> r6 = r7.A00
            java.lang.Integer r5 = java.lang.Integer.valueOf(r8)
            boolean r1 = r6.containsKey(r5)
            if (r1 == 0) goto L2f
            java.lang.Object r1 = r6.get(r5)
            X.4hr r1 = (kotlin.C17804hr) r1
            if (r1 == 0) goto L2f
            r4 = 0
            r3 = -2147483648(0xffffffff80000000, float:-0.0)
            r2 = -1
            X.4hs r1 = r1.A03
            r1.A0n = r2
            r1.A0o = r2
            r1.A0m = r4
            r1.A0R = r3
        L2f:
            boolean r1 = r6.containsKey(r5)
            if (r1 == 0) goto L4b
            java.lang.Object r1 = r6.get(r5)
            X.4hr r1 = (kotlin.C17804hr) r1
            if (r1 == 0) goto L4b
            r4 = 0
            r3 = -2147483648(0xffffffff80000000, float:-0.0)
            r2 = -1
            X.4hs r1 = r1.A03
            r1.A0L = r2
            r1.A0K = r2
            r1.A0J = r4
            r1.A0O = r3
        L4b:
            int r3 = r15.getId()
            r2 = 3
            r1 = 4
            r7.A09(r8, r2, r3, r1)
            android.content.res.Resources r2 = r12.getResources()
            r1 = 2131165199(0x7f07000f, float:1.7944608E38)
            int r8 = r2.getDimensionPixelSize(r1)
            r4 = 0
            if (r13 != 0) goto L7c
            com.oculus.panelapp.messenger.databinding.MessengerReactionsPillBinding r1 = r11.mBinding
            r1.executePendingBindings()
            r14.executePendingBindings()
            r15.measure(r4, r4)
            r11.measure(r4, r4)
            int r2 = r15.getMeasuredWidth()
            int r1 = r11.getMeasuredWidth()
            int r1 = r1 + r8
            r9 = 6
            if (r2 <= r1) goto L7d
        L7c:
            r9 = 7
        L7d:
            int r10 = r15.getId()
            boolean r1 = r6.containsKey(r5)
            if (r1 != 0) goto L8f
            X.4hr r1 = new X.4hr
            r1.<init>()
            r6.put(r5, r1)
        L8f:
            java.lang.Object r1 = r6.get(r5)
            X.4hr r1 = (kotlin.C17804hr) r1
            if (r1 == 0) goto La6
            r3 = 7
            r2 = -1
            X.4hs r1 = r1.A03
            r0 = 6
            if (r0 == r9) goto Ldc
            if (r9 != r3) goto Ld7
            r1.A0K = r10
            r1.A0L = r2
        La4:
            r1.A0J = r8
        La6:
            androidx.constraintlayout.widget.ConstraintLayout r1 = r11.mMessageItemView
            r7.A0B(r1)
            androidx.constraintlayout.widget.ConstraintLayout r1 = r11.mMessageItemView
            android.view.ViewGroup$LayoutParams r3 = r1.getLayoutParams()
            android.view.ViewGroup$MarginLayoutParams r3 = (android.view.ViewGroup.MarginLayoutParams) r3
            android.content.res.Resources r2 = r12.getResources()
            r1 = 2131165264(0x7f070050, float:1.794474E38)
            int r1 = r2.getDimensionPixelSize(r1)
            r3.setMargins(r4, r4, r4, r1)
            androidx.constraintlayout.widget.ConstraintLayout r1 = r11.mMessageItemView
            r1.setLayoutParams(r3)
            androidx.constraintlayout.widget.ConstraintLayout r3 = r11.mMessageItemView
            android.content.res.Resources r2 = r12.getResources()
            r1 = 2131165199(0x7f07000f, float:1.7944608E38)
            int r1 = r2.getDimensionPixelSize(r1)
            r3.setPadding(r4, r4, r4, r1)
            return
        Ld7:
            r1.A0L = r10
            r1.A0K = r2
            goto La4
        Ldc:
            r1.A0o = r10
            r1.A0n = r2
            r1.A0m = r8
            goto La6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsPill.applyLayoutToMessageItem(android.content.Context, boolean, X.3xa, android.view.View):void");
    }

    public MessengerReactionsPill(Context context, MessengerPanelApp messengerPanelApp, ConstraintLayout constraintLayout) {
        super(context);
        setId(R.id.reactions_pill);
        MessengerReactionsPillViewModel messengerReactionsPillViewModel = new MessengerReactionsPillViewModel();
        this.mViewModel = messengerReactionsPillViewModel;
        MessengerReactionsPillBinding inflate = MessengerReactionsPillBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        inflate.setViewModel(messengerReactionsPillViewModel);
        this.mMessageItemView = constraintLayout;
        this.mReactionsSummaryPopup = new MessageReactionsSummaryPopup(context, messengerPanelApp);
        setLayoutParams(new LinearLayout.LayoutParams(-2, -2));
        setElevation(10.0f);
        setOutlineProvider(null);
        setTranslationY(context.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_message_bubble_margin_bottom_with_reactions));
    }

    public static /* synthetic */ void lambda$setReactions$0(MessengerPanelApp messengerPanelApp, BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks, MessageAdapterItem messageAdapterItem, View view) {
        messengerPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_THREAD_REACTIONS_PILL, SurfaceType.THREAD_VIEW);
        messageBubbleCallbacks.onReactionsPillClick(messageAdapterItem);
    }

    public static boolean needsReactionsPill(MessengerMessage messengerMessage) {
        Optional<MessengerReaction[]> reactions = messengerMessage.getReactions();
        return reactions.isPresent() && reactions.get().length != 0;
    }

    /* renamed from: lambda$setReactions$1$com-oculus-panelapp-messenger-views-messagelist-MessengerReactionsPill, reason: not valid java name */
    public /* synthetic */ boolean m529x9b70f69b(MessengerPanelApp messengerPanelApp, MessageAdapterItem messageAdapterItem, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            messengerPanelApp.onButtonEnter();
            this.mReactionsSummaryPopup.show(this, this.mMessageItemView, messageAdapterItem);
            return false;
        }
        if (actionMasked != 10 || !this.mReactionsSummaryPopup.isShowing()) {
            return false;
        }
        this.mReactionsSummaryPopup.dismiss();
        return false;
    }

    public void setReactions(final MessengerPanelApp messengerPanelApp, final MessageAdapterItem messageAdapterItem, List<MessengerReaction> list, final BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks) {
        if (!(!list.isEmpty())) {
            throw AnonymousClass002.A02();
        }
        this.mViewModel.setReactions(list);
        setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsPill$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerReactionsPill.lambda$setReactions$0(MessengerPanelApp.this, messageBubbleCallbacks, messageAdapterItem, view);
            }
        });
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsPill$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return MessengerReactionsPill.this.m529x9b70f69b(messengerPanelApp, messageAdapterItem, view, motionEvent);
            }
        });
    }
}
