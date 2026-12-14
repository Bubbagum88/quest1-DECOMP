package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyFeedbackMainViewBinding extends C3xa {

    @Bindable
    public PartyFeedbackViewModel mViewModel;

    @NonNull
    public final PartyFeedbackQuestionnaireViewBinding questionnaire;

    @NonNull
    public final ConstraintLayout satisfaction;

    @NonNull
    public final OCTextView satisfactionTitle;

    @NonNull
    public final OCButton skipFeedback;

    @NonNull
    public final OCButton thankYouMessageDoneButton;

    @NonNull
    public final OCTextView thankYouMessageSubtitle;

    @NonNull
    public final OCTextView thankYouMessageTitle;

    @NonNull
    public final ConstraintLayout thankYouScreen;

    @NonNull
    public final OCButton thumbDown;

    @NonNull
    public final OCButton thumbUp;

    public abstract void setViewModel(@Nullable PartyFeedbackViewModel partyFeedbackViewModel);

    @Nullable
    public PartyFeedbackViewModel getViewModel() {
        return this.mViewModel;
    }

    public PartyFeedbackMainViewBinding(Object obj, View view, int i, PartyFeedbackQuestionnaireViewBinding partyFeedbackQuestionnaireViewBinding, ConstraintLayout constraintLayout, OCTextView oCTextView, OCButton oCButton, OCButton oCButton2, OCTextView oCTextView2, OCTextView oCTextView3, ConstraintLayout constraintLayout2, OCButton oCButton3, OCButton oCButton4) {
        super(obj, view, i);
        this.questionnaire = partyFeedbackQuestionnaireViewBinding;
        setContainedBinding(partyFeedbackQuestionnaireViewBinding);
        this.satisfaction = constraintLayout;
        this.satisfactionTitle = oCTextView;
        this.skipFeedback = oCButton;
        this.thankYouMessageDoneButton = oCButton2;
        this.thankYouMessageSubtitle = oCTextView2;
        this.thankYouMessageTitle = oCTextView3;
        this.thankYouScreen = constraintLayout2;
        this.thumbDown = oCButton3;
        this.thumbUp = oCButton4;
    }

    @Deprecated
    public static PartyFeedbackMainViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyFeedbackMainViewBinding) C3xa.bind(obj, view, R.layout.party_feedback_main_view);
    }

    @NonNull
    @Deprecated
    public static PartyFeedbackMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyFeedbackMainViewBinding) C3xa.A0B(layoutInflater, R.layout.party_feedback_main_view, viewGroup, z, obj);
    }

    public static PartyFeedbackMainViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyFeedbackMainViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyFeedbackMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyFeedbackMainViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_feedback_main_view);
    }

    @NonNull
    public static PartyFeedbackMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
