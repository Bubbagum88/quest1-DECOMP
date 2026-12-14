package com.oculus.panelapp.socialandroidbackpanel.views.party_feedback;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.logging.OculusPartyFeedbackLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.social.SocialViewModel;
import com.oculus.tablet.view.ViewModelLifecycle;
import io.reactivex.annotations.Nullable;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyFeedbackViewModel extends SocialViewModel implements ViewModelLifecycle {
    public static final String CLOSE_FEEDBACK = "quitAndHide";
    public static final String TAG = LoggingUtil.tag(PartyFeedbackViewModel.class);
    public boolean mFeedbackQuestionnaireVisible;
    public boolean mFeedbackSubmitted;
    public final OculusPartyFeedbackLogger mOculusPartyFeedbackLogger;
    public SocialAndroidBackPanelApp mPanelApp;
    public ProblemSelectionType mSelection = ProblemSelectionType.AUDIO;
    public ProblemType mCurrentFeedbackValue = ProblemType.NONE;
    public boolean mFeedbackSatisfactionVisible = true;

    public void displayFeedbackMainView() {
        this.mFeedbackSatisfactionVisible = true;
        this.mFeedbackQuestionnaireVisible = false;
        notifyPropertyChanged(BR.feedbackSatisfactionVisible);
        notifyPropertyChanged(BR.feedbackQuestionnaireVisible);
    }

    public void displayFeedbackQuestionnaire() {
        this.mFeedbackSatisfactionVisible = false;
        this.mFeedbackQuestionnaireVisible = true;
        notifyPropertyChanged(BR.feedbackSatisfactionVisible);
        notifyPropertyChanged(BR.feedbackQuestionnaireVisible);
    }

    public void cancelFeedback() {
        this.mOculusPartyFeedbackLogger.cancelFeedback();
        closeFeedback();
    }

    public void closeFeedback() {
        C1Ge.A1E(this.mPanelApp);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.social.SocialViewModel, com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public boolean getAudioButtonSelected() {
        return AnonymousClass001.A1Z(this.mSelection, ProblemSelectionType.AUDIO);
    }

    @Bindable
    public boolean getFeedbackFinished() {
        return this.mFeedbackSubmitted;
    }

    @Bindable
    public boolean getFeedbackQuestionnaireVisible() {
        return this.mFeedbackQuestionnaireVisible;
    }

    @Bindable
    public boolean getFeedbackSatisfactionVisible() {
        return this.mFeedbackSatisfactionVisible;
    }

    @Bindable
    public boolean getHomeButtonSelected() {
        return AnonymousClass001.A1Z(this.mSelection, ProblemSelectionType.HOME);
    }

    @Bindable
    public boolean getOtherButtonSelected() {
        return AnonymousClass001.A1Z(this.mSelection, ProblemSelectionType.OTHER);
    }

    @Bindable
    public boolean getTravelButtonSelected() {
        return AnonymousClass001.A1Z(this.mSelection, ProblemSelectionType.TRAVEL);
    }

    public void goodRatingFeedback() {
        this.mOculusPartyFeedbackLogger.goodRatingFeedback();
        closeFeedback();
    }

    public void setCurrentFeedbackValue(ProblemType problemType) {
        this.mCurrentFeedbackValue = problemType;
    }

    public void setSelectionType(ProblemSelectionType problemSelectionType) {
        this.mSelection = problemSelectionType;
        notifyPropertyChanged(BR.audioButtonSelected);
        notifyPropertyChanged(BR.homeButtonSelected);
        notifyPropertyChanged(BR.travelButtonSelected);
        notifyPropertyChanged(BR.otherButtonSelected);
    }

    public void submitFeedback() {
        ProblemType problemType = this.mCurrentFeedbackValue;
        ProblemType problemType2 = ProblemType.NONE;
        if (problemType != problemType2) {
            this.mFeedbackSubmitted = true;
            this.mFeedbackSatisfactionVisible = false;
            this.mFeedbackQuestionnaireVisible = false;
            ArrayList A0m = AnonymousClass001.A0m();
            if (problemType == null) {
                problemType = problemType2;
            }
            A0m.add(problemType.name());
            this.mOculusPartyFeedbackLogger.setUserPartyFeedback(this.mSelection.name(), A0m);
            notifyPropertyChanged(BR.feedbackFinished);
            notifyPropertyChanged(BR.feedbackSatisfactionVisible);
            notifyPropertyChanged(BR.feedbackQuestionnaireVisible);
        }
    }

    public PartyFeedbackViewModel(SocialAndroidBackPanelApp socialAndroidBackPanelApp, @Nullable String str) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mOculusPartyFeedbackLogger = new OculusPartyFeedbackLogger(socialAndroidBackPanelApp.getContext(), str);
    }
}
