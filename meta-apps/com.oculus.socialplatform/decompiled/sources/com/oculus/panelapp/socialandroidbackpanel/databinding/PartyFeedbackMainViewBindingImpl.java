package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyFeedbackMainViewBindingImpl extends PartyFeedbackMainViewBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final PartyFeedbackView mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return C3xa.A0S(this.questionnaire);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
        }
        this.questionnaire.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackMainViewBinding
    public void setViewModel(@Nullable PartyFeedbackViewModel partyFeedbackViewModel) {
        updateRegistration(0, partyFeedbackViewModel);
        this.mViewModel = partyFeedbackViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(11);
        sIncludes = c3xt;
        c3xt.A00(new int[]{3}, new int[]{R.layout.party_feedback_questionnaire_view}, new String[]{"party_feedback_questionnaire_view"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.satisfaction_title, 4);
        A0O.put(R.id.thumb_down, 5);
        A0O.put(R.id.thumb_up, 6);
        A0O.put(R.id.skip_feedback, 7);
        A0O.put(R.id.thank_you_message_title, 8);
        A0O.put(R.id.thank_you_message_subtitle, 9);
        A0O.put(R.id.thank_you_message_done_button, 10);
    }

    private boolean onChangeQuestionnaire(PartyFeedbackQuestionnaireViewBinding partyFeedbackQuestionnaireViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModel(PartyFeedbackViewModel partyFeedbackViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.feedbackSatisfactionVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.feedbackQuestionnaireVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.feedbackFinished) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x002f, code lost:
    
        if (r9 != 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0047, code lost:
    
        if (r9 != 0) goto L27;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r19 = this;
            r7 = r19
            monitor-enter(r7)
            long r3 = r7.mDirtyFlags     // Catch: java.lang.Throwable -> L96
            r1 = 0
            r7.mDirtyFlags = r1     // Catch: java.lang.Throwable -> L96
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L96
            com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel r12 = r7.mViewModel
            r5 = 61
            long r5 = r5 & r3
            r17 = 37
            r15 = 49
            r13 = 41
            r10 = 0
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L93
            long r5 = r3 & r15
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L31
            if (r12 == 0) goto L91
            boolean r9 = r12.mFeedbackSubmitted
        L24:
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L2d
            long r5 = kotlin.C3xa.A04(r9)
            long r3 = r3 | r5
        L2d:
            r8 = 8
            if (r9 == 0) goto L32
        L31:
            r8 = 0
        L32:
            long r5 = r3 & r13
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L49
            if (r12 == 0) goto L8f
            boolean r9 = r12.mFeedbackQuestionnaireVisible
        L3c:
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L45
            long r5 = kotlin.C3xa.A06(r9)
            long r3 = r3 | r5
        L45:
            r11 = 8
            if (r9 == 0) goto L4a
        L49:
            r11 = 0
        L4a:
            long r5 = r3 & r17
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L8c
            if (r12 == 0) goto L8a
            boolean r9 = r12.mFeedbackSatisfactionVisible
        L54:
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L5d
            long r5 = kotlin.C3xa.A01(r9)
            long r3 = r3 | r5
        L5d:
            if (r9 != 0) goto L61
            r10 = 8
        L61:
            r5 = r10
            r10 = r11
        L63:
            long r13 = r13 & r3
            int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
            if (r0 == 0) goto L6f
            com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackQuestionnaireViewBinding r0 = r7.questionnaire
            android.view.View r0 = r0.mRoot
            r0.setVisibility(r10)
        L6f:
            long r17 = r17 & r3
            int r0 = (r17 > r1 ? 1 : (r17 == r1 ? 0 : -1))
            if (r0 == 0) goto L7a
            androidx.constraintlayout.widget.ConstraintLayout r0 = r7.satisfaction
            r0.setVisibility(r5)
        L7a:
            long r3 = r3 & r15
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L84
            androidx.constraintlayout.widget.ConstraintLayout r0 = r7.thankYouScreen
            r0.setVisibility(r8)
        L84:
            com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackQuestionnaireViewBinding r0 = r7.questionnaire
            kotlin.C3xa.executeBindingsOn(r0)
            return
        L8a:
            r9 = 0
            goto L54
        L8c:
            r10 = r11
            r5 = 0
            goto L63
        L8f:
            r9 = 0
            goto L3c
        L91:
            r9 = 0
            goto L24
        L93:
            r5 = 0
            r8 = 0
            goto L63
        L96:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L96
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackMainViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeViewModel((PartyFeedbackViewModel) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeQuestionnaire((PartyFeedbackQuestionnaireViewBinding) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PartyFeedbackViewModel) obj);
        return true;
    }

    public PartyFeedbackMainViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 2, (PartyFeedbackQuestionnaireViewBinding) C1Gc.A0o(objArr), (ConstraintLayout) C1Gd.A0h(objArr), (OCTextView) C1Gd.A0j(objArr), (OCButton) C3xa.A0L(objArr), (OCButton) objArr[10], (OCTextView) C3xa.A0N(objArr), (OCTextView) C3xa.A0M(objArr), (ConstraintLayout) C1Gd.A0i(objArr), C3xa.A0E(objArr), C3xa.A0F(objArr));
        this.mDirtyFlags = -1L;
        PartyFeedbackView partyFeedbackView = (PartyFeedbackView) C1Ge.A0d(objArr);
        this.mboundView0 = partyFeedbackView;
        partyFeedbackView.setTag(null);
        this.satisfaction.setTag(null);
        this.thankYouScreen.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.questionnaire.setLifecycleOwner(c0ey);
    }

    public PartyFeedbackMainViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 11, sIncludes, sViewsWithIds));
    }
}
