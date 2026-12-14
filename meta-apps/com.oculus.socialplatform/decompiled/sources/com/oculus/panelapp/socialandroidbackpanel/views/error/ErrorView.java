package com.oculus.panelapp.socialandroidbackpanel.views.error;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ErrorViewBinding;
import kotlin.C1Ge;
import kotlin.C4hn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ErrorView extends ConstraintLayout {
    public ErrorViewAction mAction;
    public ErrorViewBinding mBinding;
    public ErrorViewModel mErrorViewModel;

    public static class ErrorViewBuilder {
        public final ErrorViewAction mAction;
        public String mMessage;
        public final ConstraintLayout mTarget;
        public String mTitle;

        public ErrorView show() {
            ErrorViewBinding inflate = ErrorViewBinding.inflate(C1Ge.A0H(this.mTarget.getContext()), null);
            ErrorView errorView = (ErrorView) inflate.mRoot;
            errorView.initialize(inflate, this.mTitle, this.mMessage, this.mAction);
            errorView.attachTo(this.mTarget);
            return errorView;
        }

        public ErrorViewBuilder withError(ErrorType errorType) {
            this.mTitle = errorType.getTitle(this.mTarget.getContext());
            this.mMessage = errorType.getMessage(this.mTarget.getContext());
            return this;
        }

        public ErrorViewBuilder withErrorAndCode(ErrorType errorType, ErrorCode errorCode) {
            this.mTitle = errorType.getTitle(this.mTarget.getContext());
            this.mMessage = String.format("%s (%s)", errorType.getMessage(this.mTarget.getContext()), errorCode.getErrorCode());
            return this;
        }

        public ErrorViewBuilder(ConstraintLayout constraintLayout, ErrorViewAction errorViewAction) {
            this.mTarget = constraintLayout;
            this.mAction = errorViewAction;
            ErrorType errorType = ErrorType.GENERAL;
            Context context = constraintLayout.getContext();
            this.mTitle = errorType.getTitle(context);
            constraintLayout.getContext();
            this.mMessage = errorType.getMessage(context);
        }
    }

    public static class ErrorViewCallback {

        @FunctionalInterface
        public interface CTA {
            void onCTA();
        }

        @FunctionalInterface
        public interface Dismiss {
            void onDismiss();
        }
    }

    public static class OnDismissBuilder {
        public final ConstraintLayout mTarget;

        public ErrorViewBuilder withAction(ErrorViewAction errorViewAction) {
            return new ErrorViewBuilder(this.mTarget, errorViewAction);
        }

        public OnDismissBuilder(ConstraintLayout constraintLayout) {
            this.mTarget = constraintLayout;
        }
    }

    public static C4hn centeredInParent() {
        C4hn c4hn = new C4hn(-1, -2);
        c4hn.A0s = 0;
        c4hn.A0G = 0;
        c4hn.A0q = 0;
        c4hn.A0M = 0;
        return c4hn;
    }

    private void setupView() {
        setVisibility(0);
        setSiblingVisibility(8);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void attachTo(ConstraintLayout constraintLayout) {
        constraintLayout.addView(this.mBinding.mRoot, 0, centeredInParent());
        setupView();
    }

    private void setupBinding() {
        OCButton oCButton;
        this.mBinding.setErrorViewModel(this.mErrorViewModel);
        boolean z = this.mErrorViewModel.hasCta;
        OCButton oCButton2 = this.mBinding.errorViewSecondaryButton;
        if (z) {
            oCButton2.setVisibility(0);
            this.mBinding.errorViewPrimarySecondaryButton.setVisibility(0);
            this.mBinding.errorViewPrimaryButton.setVisibility(8);
            OCButton oCButton3 = this.mBinding.errorViewPrimarySecondaryButton;
            oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    ErrorView.this.m853x6e623a42(view);
                }
            };
            Integer num = this.mAction.mCtaText;
            if (num != null) {
                oCButton3.setText(getContext().getString(num.intValue()));
            }
            oCButton = this.mBinding.errorViewSecondaryButton;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    ErrorView.this.m854xd891c261(view);
                }
            };
        } else {
            oCButton2.setVisibility(8);
            this.mBinding.errorViewPrimarySecondaryButton.setVisibility(8);
            this.mBinding.errorViewPrimaryButton.setVisibility(0);
            oCButton = this.mBinding.errorViewPrimaryButton;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    ErrorView.this.m855x42c14a80(view);
                }
            };
        }
        oCButton.setText(getContext().getString(this.mAction.mDismissText));
    }

    public static OnDismissBuilder target(ConstraintLayout constraintLayout) {
        return new OnDismissBuilder(constraintLayout);
    }

    @Initializer
    public void initialize(ErrorViewBinding errorViewBinding, String str, String str2, ErrorViewAction errorViewAction) {
        this.mBinding = errorViewBinding;
        this.mAction = errorViewAction;
        ErrorViewModel errorViewModel = new ErrorViewModel(str, str2);
        this.mErrorViewModel = errorViewModel;
        if (errorViewAction.mOnCTA != null && errorViewAction.mCtaText != null) {
            errorViewModel.setHasCta(true);
        }
        setupBinding();
    }

    /* renamed from: lambda$setupBinding$0$com-oculus-panelapp-socialandroidbackpanel-views-error-ErrorView, reason: not valid java name */
    public /* synthetic */ void m853x6e623a42(View view) {
        ErrorViewCallback.CTA cta = this.mAction.mOnCTA;
        if (cta != null) {
            cta.onCTA();
        }
    }

    /* renamed from: lambda$setupBinding$1$com-oculus-panelapp-socialandroidbackpanel-views-error-ErrorView, reason: not valid java name */
    public /* synthetic */ void m854xd891c261(View view) {
        this.mAction.mOnDismiss.onDismiss();
    }

    /* renamed from: lambda$setupBinding$2$com-oculus-panelapp-socialandroidbackpanel-views-error-ErrorView, reason: not valid java name */
    public /* synthetic */ void m855x42c14a80(View view) {
        this.mAction.mOnDismiss.onDismiss();
    }

    public ErrorView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    private void setSiblingVisibility(int i) {
        ViewGroup viewGroup = (ViewGroup) getParent();
        if (viewGroup != null) {
            for (int i2 = 0; i2 < viewGroup.getChildCount(); i2++) {
                View childAt = viewGroup.getChildAt(i2);
                if (childAt.getId() != getId()) {
                    childAt.setVisibility(i);
                }
            }
        }
    }

    public ErrorView(Context context) {
        super(context);
    }
}
