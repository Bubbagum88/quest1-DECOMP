package com.oculus.panelapp.socialparties.views;

import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.panelapp.socialparties.fetchers.PreviousPartiesListFetcher;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPartiesViewModel extends C3xn {
    public PreviousPartiesListFetcher mFetcher;

    @Nullable
    public final Drawable mPanelBackground;

    public void fetchPreviousParties() {
        this.mFetcher.fetchPreviousParties();
    }

    @Nullable
    @Bindable
    public Drawable getPanelBackground() {
        return this.mPanelBackground;
    }

    public List<SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node> getPreviousParties() {
        return this.mFetcher.previousParties;
    }

    public SocialPartiesViewModel(SocialPartiesTabletPanelApp socialPartiesTabletPanelApp, PartiesListDataObserver partiesListDataObserver) {
        this.mPanelBackground = socialPartiesTabletPanelApp.getContext().getDrawable(socialPartiesTabletPanelApp.mIsControlBarEnabled ? R.drawable.ocpanel_control_bar_background : R.drawable.ocpanel_background);
        PreviousPartiesListFetcher previousPartiesListFetcher = socialPartiesTabletPanelApp.getPreviousPartiesListFetcher();
        this.mFetcher = previousPartiesListFetcher;
        previousPartiesListFetcher.dataObserver = partiesListDataObserver;
        previousPartiesListFetcher.fetchPreviousParties();
    }
}
