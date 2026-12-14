package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartyFeedbackQuestionnaireViewBindingImpl extends PartyFeedbackQuestionnaireViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 64L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackQuestionnaireViewBinding
    public void setViewModel(@Nullable PartyFeedbackViewModel partyFeedbackViewModel) {
        updateRegistration(0, partyFeedbackViewModel);
        this.mViewModel = partyFeedbackViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PartyFeedbackViewModel partyFeedbackViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.feedbackFinished) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.audioButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.homeButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.travelButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.otherButtonSelected) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0056, code lost:
    
        if (r13 == 0) goto L29;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r24 = this;
            r6 = r24
            monitor-enter(r6)
            long r3 = r6.mDirtyFlags     // Catch: java.lang.Throwable -> Lad
            r1 = 0
            r6.mDirtyFlags = r1     // Catch: java.lang.Throwable -> Lad
            monitor-exit(r6)     // Catch: java.lang.Throwable -> Lad
            com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel r10 = r6.mViewModel
            r7 = 127(0x7f, double:6.27E-322)
            long r7 = r7 & r3
            r22 = 81
            r20 = 73
            r18 = 69
            r16 = 97
            r14 = 67
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto La7
            long r7 = r3 & r16
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto La5
            if (r10 == 0) goto La5
            boolean r7 = r10.getOtherButtonSelected()
        L29:
            long r8 = r3 & r18
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto La3
            if (r10 == 0) goto La3
            boolean r11 = r10.getAudioButtonSelected()
        L35:
            long r8 = r3 & r22
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto La1
            if (r10 == 0) goto La1
            boolean r5 = r10.getTravelButtonSelected()
        L41:
            long r8 = r3 & r14
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L58
            if (r10 == 0) goto L9f
            boolean r13 = r10.mFeedbackSubmitted
        L4b:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L54
            long r8 = kotlin.C3xa.A02(r13)
            long r3 = r3 | r8
        L54:
            r12 = 8
            if (r13 != 0) goto L59
        L58:
            r12 = 0
        L59:
            long r8 = r3 & r20
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L9d
            if (r10 == 0) goto L9d
            boolean r10 = r10.getHomeButtonSelected()
        L65:
            long r8 = r3 & r14
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L70
            androidx.constraintlayout.widget.ConstraintLayout r0 = r6.bigIssue
            r0.setVisibility(r12)
        L70:
            long r18 = r18 & r3
            int r0 = (r18 > r1 ? 1 : (r18 == r1 ? 0 : -1))
            if (r0 == 0) goto L7b
            com.oculus.ocui.OCButton r0 = r6.partyRatingAudio
            r0.setSelected(r11)
        L7b:
            long r20 = r20 & r3
            int r0 = (r20 > r1 ? 1 : (r20 == r1 ? 0 : -1))
            if (r0 == 0) goto L86
            com.oculus.ocui.OCButton r0 = r6.partyRatingHome
            r0.setSelected(r10)
        L86:
            long r16 = r16 & r3
            int r0 = (r16 > r1 ? 1 : (r16 == r1 ? 0 : -1))
            if (r0 == 0) goto L91
            com.oculus.ocui.OCButton r0 = r6.partyRatingOther
            r0.setSelected(r7)
        L91:
            long r3 = r3 & r22
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L9c
            com.oculus.ocui.OCButton r0 = r6.partyRatingTravel
            r0.setSelected(r5)
        L9c:
            return
        L9d:
            r10 = 0
            goto L65
        L9f:
            r13 = 0
            goto L4b
        La1:
            r5 = 0
            goto L41
        La3:
            r11 = 0
            goto L35
        La5:
            r7 = 0
            goto L29
        La7:
            r12 = 0
            r10 = 0
            r11 = 0
            r7 = 0
            r5 = 0
            goto L65
        Lad:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> Lad
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackQuestionnaireViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PartyFeedbackViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PartyFeedbackViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.header, 6);
        A0O.put(R.id.navigate_back_button, 7);
        A0O.put(R.id.party_feedback_view_title, 8);
        A0O.put(R.id.party_feedback_view_description, 9);
        A0O.put(R.id.tabs, 10);
        A0O.put(R.id.feedback_select, 11);
        A0O.put(R.id.party_rating_submit, 12);
        A0O.put(R.id.party_rating_cancel, 13);
    }

    public PartyFeedbackQuestionnaireViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (ConstraintLayout) C1Gd.A0h(objArr), (OCSelect) objArr[11], (ConstraintLayout) C3xa.A0K(objArr), (OCBackButton) C3xa.A0L(objArr), (OCTextView) C3xa.A0N(objArr), (OCTextView) C3xa.A0M(objArr), (OCButton) C1Gd.A0i(objArr), (OCButton) objArr[13], (OCButton) C1Gc.A0o(objArr), (OCButton) C3xa.A0J(objArr), (OCButton) objArr[12], (OCButton) C1Gd.A0j(objArr), (ConstraintLayout) objArr[10]);
        this.mDirtyFlags = -1L;
        this.bigIssue.setTag(null);
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        this.partyRatingAudio.setTag(null);
        this.partyRatingHome.setTag(null);
        this.partyRatingOther.setTag(null);
        this.partyRatingTravel.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyFeedbackQuestionnaireViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 14, sIncludes, sViewsWithIds));
    }
}
