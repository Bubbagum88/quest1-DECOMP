package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyFeedbackQuestionnaireViewBinding extends C3xa {

    @NonNull
    public final ConstraintLayout bigIssue;

    @NonNull
    public final OCSelect feedbackSelect;

    @NonNull
    public final ConstraintLayout header;

    @Bindable
    public PartyFeedbackViewModel mViewModel;

    @NonNull
    public final OCBackButton navigateBackButton;

    @NonNull
    public final OCTextView partyFeedbackViewDescription;

    @NonNull
    public final OCTextView partyFeedbackViewTitle;

    @NonNull
    public final OCButton partyRatingAudio;

    @NonNull
    public final OCButton partyRatingCancel;

    @NonNull
    public final OCButton partyRatingHome;

    @NonNull
    public final OCButton partyRatingOther;

    @NonNull
    public final OCButton partyRatingSubmit;

    @NonNull
    public final OCButton partyRatingTravel;

    @NonNull
    public final ConstraintLayout tabs;

    public abstract void setViewModel(@Nullable PartyFeedbackViewModel partyFeedbackViewModel);

    @Nullable
    public PartyFeedbackViewModel getViewModel() {
        return this.mViewModel;
    }

    public PartyFeedbackQuestionnaireViewBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCSelect oCSelect, ConstraintLayout constraintLayout2, OCBackButton oCBackButton, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, OCButton oCButton4, OCButton oCButton5, OCButton oCButton6, ConstraintLayout constraintLayout3) {
        super(obj, view, i);
        this.bigIssue = constraintLayout;
        this.feedbackSelect = oCSelect;
        this.header = constraintLayout2;
        this.navigateBackButton = oCBackButton;
        this.partyFeedbackViewDescription = oCTextView;
        this.partyFeedbackViewTitle = oCTextView2;
        this.partyRatingAudio = oCButton;
        this.partyRatingCancel = oCButton2;
        this.partyRatingHome = oCButton3;
        this.partyRatingOther = oCButton4;
        this.partyRatingSubmit = oCButton5;
        this.partyRatingTravel = oCButton6;
        this.tabs = constraintLayout3;
    }

    @Deprecated
    public static PartyFeedbackQuestionnaireViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyFeedbackQuestionnaireViewBinding) C3xa.bind(obj, view, R.layout.party_feedback_questionnaire_view);
    }

    @NonNull
    @Deprecated
    public static PartyFeedbackQuestionnaireViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyFeedbackQuestionnaireViewBinding) C3xa.A0B(layoutInflater, R.layout.party_feedback_questionnaire_view, viewGroup, z, obj);
    }

    public static PartyFeedbackQuestionnaireViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyFeedbackQuestionnaireViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyFeedbackQuestionnaireViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyFeedbackQuestionnaireViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_feedback_questionnaire_view);
    }

    @NonNull
    public static PartyFeedbackQuestionnaireViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
