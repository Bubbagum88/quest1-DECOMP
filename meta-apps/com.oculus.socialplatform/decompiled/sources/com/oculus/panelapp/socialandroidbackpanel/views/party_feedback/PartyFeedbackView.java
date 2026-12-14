package com.oculus.panelapp.socialandroidbackpanel.views.party_feedback;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSelect;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackMainViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackQuestionnaireViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C16T;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyFeedbackView extends BaseView implements SocialAndroidBackPanelView {
    public static final String TAG = LoggingUtil.tag(PartyFeedbackView.class);
    public static final String URI_PARTY_ID = "party_id";
    public PartyFeedbackMainViewBinding mBinding;
    public Context mContext;

    @Nullable
    public OCSelect<ProblemType> mOCSelect;
    public SocialAndroidBackPanelApp mPanelApp;
    public PartyFeedbackViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        return false;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private void refreshOCSelect(ProblemSelectionType problemSelectionType) {
        if (this.mOCSelect != null) {
            this.mViewModel.setSelectionType(problemSelectionType);
            this.mOCSelect.setItems(getFeedbackQuestionnaireSelectDropdownOptions(problemSelectionType));
            OCSelect<ProblemType> oCSelect = this.mOCSelect;
            ProblemType problemType = ProblemType.NONE;
            oCSelect.setSelectedItem(problemType);
            this.mViewModel.mCurrentFeedbackValue = problemType;
        }
    }

    private void setUpUIButtons() {
        PartyFeedbackMainViewBinding partyFeedbackMainViewBinding = this.mBinding;
        OCButton oCButton = partyFeedbackMainViewBinding.thumbDown;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        oCButton.mEventHandler = socialAndroidBackPanelApp;
        OCButton oCButton2 = partyFeedbackMainViewBinding.thumbUp;
        oCButton2.mEventHandler = socialAndroidBackPanelApp;
        OCButton oCButton3 = partyFeedbackMainViewBinding.skipFeedback;
        oCButton3.mEventHandler = socialAndroidBackPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.mViewModel.displayFeedbackQuestionnaire();
            }
        };
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.mViewModel.goodRatingFeedback();
            }
        };
        oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.mViewModel.cancelFeedback();
            }
        };
        PartyFeedbackQuestionnaireViewBinding partyFeedbackQuestionnaireViewBinding = partyFeedbackMainViewBinding.questionnaire;
        OCButton oCButton4 = partyFeedbackQuestionnaireViewBinding.partyRatingAudio;
        oCButton4.mEventHandler = socialAndroidBackPanelApp;
        oCButton4.mEventHandler = socialAndroidBackPanelApp;
        OCButton oCButton5 = partyFeedbackQuestionnaireViewBinding.partyRatingHome;
        oCButton5.mEventHandler = socialAndroidBackPanelApp;
        OCButton oCButton6 = partyFeedbackQuestionnaireViewBinding.partyRatingTravel;
        oCButton6.mEventHandler = socialAndroidBackPanelApp;
        OCButton oCButton7 = partyFeedbackQuestionnaireViewBinding.partyRatingOther;
        oCButton7.mEventHandler = socialAndroidBackPanelApp;
        OCBackButton oCBackButton = partyFeedbackQuestionnaireViewBinding.navigateBackButton;
        oCBackButton.mEventHandler = socialAndroidBackPanelApp;
        partyFeedbackQuestionnaireViewBinding.feedbackSelect.setEventHandler(socialAndroidBackPanelApp);
        OCButton oCButton8 = partyFeedbackQuestionnaireViewBinding.partyRatingSubmit;
        oCButton8.mEventHandler = socialAndroidBackPanelApp;
        OCButton oCButton9 = partyFeedbackMainViewBinding.thankYouMessageDoneButton;
        oCButton9.mEventHandler = socialAndroidBackPanelApp;
        oCButton4.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.m896x10ab9b92(view);
            }
        };
        oCButton5.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.m897xb8277553(view);
            }
        };
        oCButton6.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda6
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.m898x5fa34f14(view);
            }
        };
        oCButton7.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda7
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.m899x71f28d5(view);
            }
        };
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.mViewModel.displayFeedbackMainView();
            }
        };
        partyFeedbackQuestionnaireViewBinding.partyRatingCancel.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda9
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.mViewModel.cancelFeedback();
            }
        };
        oCButton8.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda10
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.mViewModel.submitFeedback();
            }
        };
        oCButton9.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyFeedbackView.this.mViewModel.closeFeedback();
            }
        };
    }

    public Map<ProblemType, String> getFeedbackQuestionnaireDropdownOptionsMap() {
        return new HashMap<ProblemType, String>(this.mContext.getResources()) { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView.1
            public final /* synthetic */ Resources val$resources;

            {
                this.val$resources = r4;
                put(ProblemType.NONE, "None");
                put(ProblemType.OTHERS_CANT_HEAR_ME, r4.getString(R.string.party_feedback_questionnaire_rating_audio_others_cant_hear_me));
                put(ProblemType.I_CANT_HEAR_OTHERS, r4.getString(R.string.party_feedback_questionnaire_rating_audio_i_cant_hear_others));
                put(ProblemType.AUDIO_TOO_LOW, r4.getString(R.string.party_feedback_questionnaire_rating_audio_audio_too_low));
                put(ProblemType.LAGGY, r4.getString(R.string.party_feedback_questionnaire_rating_audio_laggy));
                put(ProblemType.GAME_AUDIO_TOO_LOUD, r4.getString(R.string.party_feedback_questionnaire_rating_audio_game_audio_too_loud));
                put(ProblemType.BAD_AVATARS, r4.getString(R.string.party_feedback_questionnaire_rating_home_bad_avatars));
                put(ProblemType.CANT_MOVE, r4.getString(R.string.party_feedback_questionnaire_rating_home_cant_move));
                put(ProblemType.BORING, r4.getString(R.string.party_feedback_questionnaire_rating_home_boring));
                put(ProblemType.UNCOMFORTABLE, r4.getString(R.string.party_feedback_questionnaire_rating_home_uncomfortable));
                put(ProblemType.GLITCHY_GRAPHICS, r4.getString(R.string.party_feedback_questionnaire_rating_home_glitchy_graphics));
                put(ProblemType.CANT_SEND_INVITES, r4.getString(R.string.party_feedback_questionnaire_rating_travel_could_not_send_invite));
                put(ProblemType.DINT_LAND_IN_SAME_PLACE, r4.getString(R.string.party_feedback_questionnaire_rating_travel_did_not_land_in_same_place));
                put(ProblemType.COULD_NOT_FIND_WHERE_TO_GO, r4.getString(R.string.party_feedback_questionnaire_rating_travel_couldnt_find_where_to_go));
                put(ProblemType.SLOW_LOAD, r4.getString(R.string.party_feedback_questionnaire_rating_travel_slow_load_time));
                put(ProblemType.I_COULD_NOT_JOIN_PARTY, r4.getString(R.string.party_feedback_questionnaire_rating_other_couldnt_join_party));
                put(ProblemType.FRIEND_COULD_NOT_JOIN_PARTY, r4.getString(R.string.party_feedback_questionnaire_rating_other_friend_couldnt_join_party));
                put(ProblemType.MICROPHONE_DID_NOT_WORK, r4.getString(R.string.party_feedback_questionnaire_rating_other_microphone_dint_work));
            }
        };
    }

    @Nullable
    @VisibleForTesting
    public OCSelect<ProblemType> getOCSelect() {
        return this.mOCSelect;
    }

    /* renamed from: lambda$setUpUIButtons$0$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m892x1a380e4f(View view) {
        this.mViewModel.displayFeedbackQuestionnaire();
    }

    /* renamed from: lambda$setUpUIButtons$1$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m893xc1b3e810(View view) {
        this.mViewModel.goodRatingFeedback();
    }

    /* renamed from: lambda$setUpUIButtons$10$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m894xaa1c6c4c(View view) {
        this.mViewModel.closeFeedback();
    }

    /* renamed from: lambda$setUpUIButtons$2$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m895x692fc1d1(View view) {
        this.mViewModel.cancelFeedback();
    }

    /* renamed from: lambda$setUpUIButtons$3$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m896x10ab9b92(View view) {
        refreshOCSelect(ProblemSelectionType.AUDIO);
    }

    /* renamed from: lambda$setUpUIButtons$4$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m897xb8277553(View view) {
        refreshOCSelect(ProblemSelectionType.HOME);
    }

    /* renamed from: lambda$setUpUIButtons$5$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m898x5fa34f14(View view) {
        refreshOCSelect(ProblemSelectionType.TRAVEL);
    }

    /* renamed from: lambda$setUpUIButtons$6$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m899x71f28d5(View view) {
        refreshOCSelect(ProblemSelectionType.OTHER);
    }

    /* renamed from: lambda$setUpUIButtons$7$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m900xae9b0296(View view) {
        this.mViewModel.displayFeedbackMainView();
    }

    /* renamed from: lambda$setUpUIButtons$8$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m901x5616dc57(View view) {
        this.mViewModel.cancelFeedback();
    }

    /* renamed from: lambda$setUpUIButtons$9$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ void m902xfd92b618(View view) {
        this.mViewModel.submitFeedback();
    }

    @VisibleForTesting
    public void setUpOCSelect(final OCSelect<ProblemType> oCSelect) {
        oCSelect.setItems(getFeedbackQuestionnaireSelectDropdownOptions(ProblemSelectionType.AUDIO));
        oCSelect.setTitleMap(getFeedbackQuestionnaireDropdownOptionsMap());
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartyFeedbackView.this.m891x5c6e054a(oCSelect, (ProblemType) obj);
            }
        });
        ProblemType problemType = ProblemType.NONE;
        oCSelect.setSelectedItem(problemType);
        this.mViewModel.mCurrentFeedbackValue = problemType;
        this.mOCSelect = oCSelect;
    }

    @VisibleForTesting
    public void setViewModel(PartyFeedbackViewModel partyFeedbackViewModel) {
        this.mViewModel = partyFeedbackViewModel;
        PartyFeedbackMainViewBinding partyFeedbackMainViewBinding = this.mBinding;
        PartyFeedbackQuestionnaireViewBinding partyFeedbackQuestionnaireViewBinding = partyFeedbackMainViewBinding.questionnaire;
        partyFeedbackMainViewBinding.setViewModel(partyFeedbackViewModel);
        partyFeedbackQuestionnaireViewBinding.setViewModel(this.mViewModel);
    }

    public PartyFeedbackView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    public List<ProblemType> getFeedbackQuestionnaireSelectDropdownOptions(ProblemSelectionType problemSelectionType) {
        ProblemType problemType;
        ArrayList A0m = AnonymousClass001.A0m();
        if (problemSelectionType == ProblemSelectionType.AUDIO) {
            A0m.add(ProblemType.OTHERS_CANT_HEAR_ME);
            A0m.add(ProblemType.I_CANT_HEAR_OTHERS);
            A0m.add(ProblemType.AUDIO_TOO_LOW);
            A0m.add(ProblemType.LAGGY);
            problemType = ProblemType.GAME_AUDIO_TOO_LOUD;
        } else if (problemSelectionType == ProblemSelectionType.HOME) {
            A0m.add(ProblemType.BAD_AVATARS);
            A0m.add(ProblemType.CANT_MOVE);
            A0m.add(ProblemType.BORING);
            A0m.add(ProblemType.UNCOMFORTABLE);
            problemType = ProblemType.GLITCHY_GRAPHICS;
        } else {
            if (problemSelectionType != ProblemSelectionType.TRAVEL) {
                if (problemSelectionType == ProblemSelectionType.OTHER) {
                    A0m.add(ProblemType.I_COULD_NOT_JOIN_PARTY);
                    A0m.add(ProblemType.FRIEND_COULD_NOT_JOIN_PARTY);
                    problemType = ProblemType.MICROPHONE_DID_NOT_WORK;
                }
                return A0m;
            }
            A0m.add(ProblemType.CANT_SEND_INVITES);
            A0m.add(ProblemType.DINT_LAND_IN_SAME_PLACE);
            A0m.add(ProblemType.COULD_NOT_FIND_WHERE_TO_GO);
            problemType = ProblemType.SLOW_LOAD;
        }
        A0m.add(problemType);
        return A0m;
    }

    @Initializer
    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, PartyFeedbackMainViewBinding partyFeedbackMainViewBinding, ErrorCallback errorCallback, String str) throws IllegalArgumentException {
        Uri A00 = C16T.A00(str);
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = partyFeedbackMainViewBinding;
        PartyFeedbackViewModel partyFeedbackViewModel = new PartyFeedbackViewModel(socialAndroidBackPanelApp, A00.getQueryParameter("party_id"));
        this.mViewModel = partyFeedbackViewModel;
        this.mBinding.setViewModel(partyFeedbackViewModel);
        setUpUIButtons();
        setUpOCSelect(this.mBinding.questionnaire.feedbackSelect);
    }

    /* renamed from: lambda$setUpOCSelect$11$com-oculus-panelapp-socialandroidbackpanel-views-party_feedback-PartyFeedbackView, reason: not valid java name */
    public /* synthetic */ Object m891x5c6e054a(OCSelect oCSelect, ProblemType problemType) {
        oCSelect.setSelectedItem(problemType);
        this.mViewModel.mCurrentFeedbackValue = problemType;
        return null;
    }
}
