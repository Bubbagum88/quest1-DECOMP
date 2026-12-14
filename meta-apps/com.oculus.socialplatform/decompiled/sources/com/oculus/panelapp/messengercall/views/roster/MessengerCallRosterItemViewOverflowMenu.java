package com.oculus.panelapp.messengercall.views.roster;

import android.content.Context;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.PresenceState;
import java.util.Collections;
import java.util.LinkedList;
import java.util.List;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallRosterItemViewOverflowMenu {
    public static final String TAG = LoggingUtil.tag(MessengerCallRosterItemViewOverflowMenu.class);
    public final Context mContext;

    @Nullable
    public Runnable mOnDismissed;

    @Nullable
    public OCDropdown<MessengerCallRosterItemViewOverflowActions> mOverflowMenu;
    public final IMessengerCallPanelApp mPanelApp;

    @Nullable
    public CallParticipantState mParticipant;

    @Nullable
    public CallParticipantState mSelfParticipant;
    public final MessengerCallRosterItemViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewOverflowMenu$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messengercall$views$roster$MessengerCallRosterItemViewOverflowActions;

        static {
            int[] iArr = new int[MessengerCallRosterItemViewOverflowActions.values().length];
            $SwitchMap$com$oculus$panelapp$messengercall$views$roster$MessengerCallRosterItemViewOverflowActions = iArr;
            try {
                iArr[MessengerCallRosterItemViewOverflowActions.JOIN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerCallRosterItemViewOverflowActions.BLOCK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessengerCallRosterItemViewOverflowActions.REPORT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MessengerCallRosterItemViewOverflowActions.VIEW_PROFILE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[MessengerCallRosterItemViewOverflowActions.SEND_A_MESSAGE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    private List<MessengerCallRosterItemViewOverflowActions> getOverflowMenuActions() {
        CallParticipantState callParticipantState;
        PresenceState presenceState;
        LinkedList linkedList = new LinkedList();
        if (!this.mViewModel.isOnEncryptedCall()) {
            Collections.addAll(linkedList, MessengerCallRosterItemViewOverflowActions.SEND_A_MESSAGE);
        }
        Collections.addAll(linkedList, MessengerCallRosterItemViewOverflowActions.VIEW_PROFILE, MessengerCallRosterItemViewOverflowActions.REPORT, MessengerCallRosterItemViewOverflowActions.BLOCK);
        if (this.mViewModel.mDataProvider.isTravelEnabled() && (callParticipantState = this.mParticipant) != null && (presenceState = callParticipantState.presenceInfo) != null && presenceState.mPackageName != null) {
            linkedList.addFirst(MessengerCallRosterItemViewOverflowActions.JOIN);
        }
        return linkedList;
    }

    public void destroy() {
        OCDropdown<MessengerCallRosterItemViewOverflowActions> oCDropdown = this.mOverflowMenu;
        if (oCDropdown != null) {
            oCDropdown.mVisibilityCallback = null;
            oCDropdown.setEventHandler(null);
            oCDropdown.setOnItemClick(null);
        }
    }

    public void setOnDismissed(@Nullable Runnable runnable) {
        this.mOnDismissed = runnable;
        OCDropdown<MessengerCallRosterItemViewOverflowActions> oCDropdown = this.mOverflowMenu;
        if (oCDropdown != null) {
            oCDropdown.mVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewOverflowMenu.2
                @Override // com.oculus.ocui.OCLayerVisibilityCallback
                public void onShow() {
                }

                @Override // com.oculus.ocui.OCLayerVisibilityCallback
                public void onHide() {
                    Runnable runnable2 = MessengerCallRosterItemViewOverflowMenu.this.mOnDismissed;
                    if (runnable2 != null) {
                        runnable2.run();
                    }
                }
            };
        }
    }

    public void setParticipant(@Nullable CallParticipantState callParticipantState) {
        this.mParticipant = callParticipantState;
    }

    public void setSelfParticipant(@Nullable CallParticipantState callParticipantState) {
        this.mSelfParticipant = callParticipantState;
    }

    public void toggle(View view) {
        if (this.mOverflowMenu == null) {
            OCDropdown<MessengerCallRosterItemViewOverflowActions> oCDropdown = new OCDropdown<>(this.mContext);
            this.mOverflowMenu = oCDropdown;
            oCDropdown.mVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewOverflowMenu.1
                @Override // com.oculus.ocui.OCLayerVisibilityCallback
                public void onShow() {
                }

                @Override // com.oculus.ocui.OCLayerVisibilityCallback
                public void onHide() {
                    Runnable runnable = MessengerCallRosterItemViewOverflowMenu.this.mOnDismissed;
                    if (runnable != null) {
                        runnable.run();
                    }
                }
            };
            oCDropdown.setEventHandler(this.mPanelApp);
            oCDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewOverflowMenu$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Object onItemClick;
                    onItemClick = MessengerCallRosterItemViewOverflowMenu.this.onItemClick((MessengerCallRosterItemViewOverflowActions) obj);
                    return onItemClick;
                }
            });
            oCDropdown.setTitleMap(MessengerCallRosterItemViewOverflowActions.getTitleMap());
        }
        this.mOverflowMenu.setItems(getOverflowMenuActions());
        this.mOverflowMenu.toggle(view, false);
    }

    public MessengerCallRosterItemViewOverflowMenu(Context context, MessengerCallRosterItemViewModel messengerCallRosterItemViewModel, IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mContext = context;
        this.mViewModel = messengerCallRosterItemViewModel;
        this.mPanelApp = iMessengerCallPanelApp;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public Object onItemClick(MessengerCallRosterItemViewOverflowActions messengerCallRosterItemViewOverflowActions) {
        switch (messengerCallRosterItemViewOverflowActions) {
            case JOIN:
                this.mPanelApp.getParticipantActions().join(this.mParticipant);
                break;
            case SEND_A_MESSAGE:
                this.mPanelApp.getParticipantActions().sendMessage(this.mSelfParticipant, this.mParticipant);
                break;
            case VIEW_PROFILE:
                this.mPanelApp.getParticipantActions().viewProfile(this.mParticipant);
                break;
            case REPORT:
                this.mPanelApp.getParticipantActions().report(this.mSelfParticipant, this.mParticipant);
                break;
            case BLOCK:
                this.mPanelApp.getParticipantActions().block(this.mSelfParticipant, this.mParticipant);
                break;
        }
        return null;
    }
}
