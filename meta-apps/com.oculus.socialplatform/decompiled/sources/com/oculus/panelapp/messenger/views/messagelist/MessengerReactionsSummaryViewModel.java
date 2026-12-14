package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.Comparator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class MessengerReactionsSummaryViewModel extends C3xn implements ViewModelLifecycle {
    public static final int MAX_NUM_OF_REACTIONS = 3;
    public static final String TAG = LoggingUtil.tag(MessengerReactionsSummaryViewModel.class);
    public Context mContext;
    public MessengerPanelApp mPanelApp;
    public List<MessengerReaction> mReactions;
    public int mReactionsTotalCount;

    private List<MessengerReaction> reorderReactions(List<MessengerReaction> list) {
        final long parseLong = Long.parseLong(C1Gc.A0a(this.mPanelApp).getUserID());
        return AnonymousClass001.A0v(list.stream().sorted(new Comparator() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsSummaryViewModel$$ExternalSyntheticLambda0
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return MessengerReactionsSummaryViewModel.lambda$reorderReactions$0(parseLong, (MessengerReaction) obj, (MessengerReaction) obj2);
            }
        }));
    }

    private void updateReactions(List<MessengerReaction> list) {
        if (list == null || list.size() == 0) {
            return;
        }
        this.mReactions = reorderReactions(list);
        this.mReactionsTotalCount = list.size();
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public MessengerReaction getFirstReaction() {
        return (MessengerReaction) AnonymousClass002.A04(this.mReactions);
    }

    @Bindable
    public int getReactionRemainingCountVisibility() {
        return this.mReactionsTotalCount > 3 ? 0 : 8;
    }

    @Bindable
    public String getReactionsRemainingCount() {
        return C1Gc.A0q(this.mContext.getResources(), String.valueOf(this.mReactionsTotalCount - 3), R.string.anytime_tablet_messenger_message_reactions_remaining_count);
    }

    @Nullable
    @Bindable
    public MessengerReaction getSecondReaction() {
        if (this.mReactionsTotalCount > 1) {
            return this.mReactions.get(1);
        }
        return null;
    }

    @Bindable
    public int getSecondReactionVisibility() {
        return this.mReactionsTotalCount > 1 ? 0 : 8;
    }

    @Nullable
    @Bindable
    public MessengerReaction getThirdReaction() {
        if (this.mReactionsTotalCount > 2) {
            return this.mReactions.get(2);
        }
        return null;
    }

    @Bindable
    public int getThirdReactionVisibility() {
        return this.mReactionsTotalCount > 2 ? 0 : 8;
    }

    public MessengerReactionsSummaryViewModel(Context context, MessengerPanelApp messengerPanelApp) {
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
    }

    public static /* synthetic */ int lambda$reorderReactions$0(long j, MessengerReaction messengerReaction, MessengerReaction messengerReaction2) {
        if (messengerReaction.getActorId() == j) {
            return -1;
        }
        if (messengerReaction2.getActorId() == j || messengerReaction.getActorName() == null || messengerReaction.getActorName().get() == null || messengerReaction2.getActorName() == null || messengerReaction2.getActorName().get() == null) {
            return 1;
        }
        return messengerReaction.getActorName().get().compareTo(messengerReaction2.getActorName().get());
    }

    public void setReactions(List<MessengerReaction> list) {
        updateReactions(list);
        notifyChange();
    }
}
