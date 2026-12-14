package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.os.Handler;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantTextInputBinding;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;
import com.oculus.socialplatform.R;
import java.util.function.Function;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadParticipantTextInputViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(DraftThreadParticipantTextInputViewHolder.class);
    public AnytimeTabletMessengerDraftThreadParticipantTextInputBinding mBinding;
    public Context mContext;
    public Handler mHandler;
    public MessengerPanelApp mPanelApp;
    public DraftThreadParticipantsDropdown mParticipantEntryDropdown;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DraftThreadParticipantTextInputViewHolder(com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantTextInputBinding r2, com.oculus.panelapp.messenger.MessengerPanelApp r3) {
        /*
            r1 = this;
            android.view.View r0 = r2.mRoot
            r1.<init>(r0)
            r1.mBinding = r2
            r1.mPanelApp = r3
            android.content.Context r0 = r0.getContext()
            r1.mContext = r0
            r1.initializeParticipantEntryDropdown()
            r1.initializeTextInput()
            android.os.Handler r0 = kotlin.C1Gc.A0K()
            r1.mHandler = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.DraftThreadParticipantTextInputViewHolder.<init>(com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantTextInputBinding, com.oculus.panelapp.messenger.MessengerPanelApp):void");
    }

    private void initializeParticipantEntryDropdown() {
        DraftThreadParticipantsDropdown draftThreadParticipantsDropdown = new DraftThreadParticipantsDropdown(this.mContext, this.mPanelApp);
        this.mParticipantEntryDropdown = draftThreadParticipantsDropdown;
        draftThreadParticipantsDropdown.mOnMessengerContactItemClickListener = new Function() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantTextInputViewHolder$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return DraftThreadParticipantTextInputViewHolder.this.m418x47f25cfb((MessengerContact) obj);
            }
        };
    }

    public void bindIsStartingItem(boolean z) {
        this.mBinding.draftThreadPartipantEntryTextInput.setHint(z ? this.mContext.getResources().getString(R.string.anytime_tablet_messenger_thread_compose_view_participant_entry_hint) : "");
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantTextInputViewHolder$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                DraftThreadParticipantTextInputViewHolder.this.m417xdc2fca34();
            }
        });
    }

    public void initializeTextInput() {
        ComposeText composeText = this.mBinding.draftThreadPartipantEntryTextInput;
        composeText.mEventHandler = this.mPanelApp;
        composeText.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantTextInputViewHolder.1
            @Override // android.view.View.OnFocusChangeListener
            public void onFocusChange(View view, boolean z) {
                DraftThreadParticipantTextInputViewHolder draftThreadParticipantTextInputViewHolder = DraftThreadParticipantTextInputViewHolder.this;
                if (!z) {
                    draftThreadParticipantTextInputViewHolder.mParticipantEntryDropdown.hide();
                    return;
                }
                int length = draftThreadParticipantTextInputViewHolder.mBinding.draftThreadPartipantEntryTextInput.getText().length();
                DraftThreadParticipantTextInputViewHolder draftThreadParticipantTextInputViewHolder2 = DraftThreadParticipantTextInputViewHolder.this;
                if (length == 0) {
                    C1Gd.A1E(ClickEventButtonId.MESSENGER_DRAFT_THREAD_PARTICIPANT_TEXT_INPUT, draftThreadParticipantTextInputViewHolder2.mPanelApp);
                } else {
                    DraftThreadParticipantsDropdown draftThreadParticipantsDropdown = draftThreadParticipantTextInputViewHolder2.mParticipantEntryDropdown;
                    ComposeText composeText2 = draftThreadParticipantTextInputViewHolder2.mBinding.draftThreadPartipantEntryTextInput;
                    draftThreadParticipantsDropdown.show(composeText2, composeText2.getText().toString());
                }
            }
        });
        this.mBinding.draftThreadPartipantEntryTextInput.addTextChangedListener(new TextWatcher() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantTextInputViewHolder.2
            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
                if (editable.length() == 0) {
                    DraftThreadParticipantTextInputViewHolder.this.mParticipantEntryDropdown.hide();
                } else {
                    DraftThreadParticipantTextInputViewHolder draftThreadParticipantTextInputViewHolder = DraftThreadParticipantTextInputViewHolder.this;
                    draftThreadParticipantTextInputViewHolder.mParticipantEntryDropdown.show(draftThreadParticipantTextInputViewHolder.mBinding.draftThreadPartipantEntryTextInput, editable.toString());
                }
            }
        });
    }

    /* renamed from: lambda$bindIsStartingItem$0$com-oculus-panelapp-messenger-views-DraftThreadParticipantTextInputViewHolder, reason: not valid java name */
    public /* synthetic */ void m417xdc2fca34() {
        this.mBinding.draftThreadPartipantEntryTextInput.requestFocus();
    }

    /* renamed from: lambda$initializeParticipantEntryDropdown$1$com-oculus-panelapp-messenger-views-DraftThreadParticipantTextInputViewHolder, reason: not valid java name */
    public /* synthetic */ Object m418x47f25cfb(MessengerContact messengerContact) {
        if (C1Ge.A0T(this.mPanelApp).mIsInProgress) {
            C1Ge.A0T(this.mPanelApp).addParticipant(messengerContact);
        }
        this.mBinding.draftThreadPartipantEntryTextInput.setText("");
        this.mParticipantEntryDropdown.clear();
        this.mParticipantEntryDropdown.hide();
        return C1Gc.A0i();
    }
}
