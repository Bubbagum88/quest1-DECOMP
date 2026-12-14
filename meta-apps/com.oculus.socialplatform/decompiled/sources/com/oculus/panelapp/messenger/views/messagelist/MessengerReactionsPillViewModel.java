package com.oculus.panelapp.messenger.views.messagelist;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.BR;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerReactionsPillViewModel extends C3xn implements ViewModelLifecycle {
    public static final int MAX_NUM_OF_REACTIONS_DISPLAYED = 3;
    public static final String TAG = LoggingUtil.tag(MessengerReactionsPillViewModel.class);
    public String mReactionsText = "";

    private void updateReactionsText(List<MessengerReaction> list) {
        if (list == null || list.size() == 0) {
            return;
        }
        this.mReactionsText = "";
        HashMap A0p = AnonymousClass001.A0p();
        for (int i = 0; i < list.size(); i++) {
            C1Gd.A1O(list.get(i).getReaction(), A0p, C1Gc.A07(A0p.getOrDefault(list.get(i).getReaction(), 0)) + 1);
        }
        ArrayList A07 = AnonymousClass002.A07(A0p.entrySet());
        Collections.sort(A07, new Comparator() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsPillViewModel$$ExternalSyntheticLambda0
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return MessengerReactionsPillViewModel.lambda$updateReactionsText$0((Map.Entry) obj, (Map.Entry) obj2);
            }
        });
        for (int i2 = 0; i2 < Math.min(A07.size(), 3); i2++) {
            this.mReactionsText = C03K.A05(this.mReactionsText, AnonymousClass001.A0f((Map.Entry) A07.get(i2)));
        }
        if (list.size() > 3) {
            this.mReactionsText = C03K.A05(this.mReactionsText, String.valueOf(list.size()));
        }
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public String getReactionsPillText() {
        return this.mReactionsText;
    }

    public static /* synthetic */ int lambda$updateReactionsText$0(Map.Entry entry, Map.Entry entry2) {
        return C1Gc.A07(entry2.getValue()) - C1Gc.A07(entry.getValue());
    }

    public void setReactions(List<MessengerReaction> list) {
        updateReactionsText(list);
        notifyPropertyChanged(BR.reactionsPillText);
    }
}
