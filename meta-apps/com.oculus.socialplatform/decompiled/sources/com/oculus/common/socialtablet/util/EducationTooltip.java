package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.view.View;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTooltip;
import com.oculus.socialplatform.R;
import java.util.concurrent.Executor;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0Nr;
import kotlin.C0Ns;
import kotlin.C0Ny;
import kotlin.C10482ji;
import kotlin.C12362sc;
import kotlin.C12852ti;
import kotlin.C13532vg;
import kotlin.C13912wl;
import kotlin.C13972wr;
import kotlin.C14112x8;
import kotlin.C14122xA;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C2Wz;
import kotlin.C2wM;
import kotlin.InterfaceC13522vf;
import kotlin.InterfaceC13542vh;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class EducationTooltip extends OCTooltip {
    public static final int TEXT_VIEW_ABSOLUTE_MAX_LINES = 4;
    public Context mContext;
    public int mLeftMargin;
    public EducationTooltipLoggingHandler mLoggingHandler;

    @Nullable
    public EducationTooltipOnDismissButtonClick mOnDismissButtonClick;

    @Nullable
    public EducationTooltipOnDismissOverride mOnDismissOverride;

    @Nullable
    public EducationTooltipOnShowOverride mOnShowOverride;

    @Nullable
    public EducationTooltipShouldShowOverride mShouldShowOverride;
    public SocialTabletType mTabletType;
    public Runnable mTooltipShowCallback;
    public EducationTooltipUtil.EducationTooltipType mTooltipType;
    public int mTopMargin;

    public static class EducationTooltipBuilder {
        public static final int TEXT_VIEW_ABSOLUTE_MAX_LINES = 4;
        public View mAnchorView;
        public Context mContext;
        public OCEventHandler mEventHandler;

        @Nullable
        public EducationTooltipUtil.EducationTooltipType mNextTooltipType;

        @Nullable
        public CharSequence mPrimaryCtaButtonLabel;
        public int mTextViewCustomWidth;
        public SocialTabletType mTabletType = SocialTabletType.UNKNOWN;
        public EducationTooltipUtil.EducationTooltipType mTooltipType = EducationTooltipUtil.EducationTooltipType.UNKNOWN;
        public OCTooltip.OCTooltipPosition mTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        public CharSequence mTooltipText = "";

        @Nullable
        public Drawable mIconDrawable = null;
        public boolean mIconVisible = false;
        public boolean mDismissButtonVisibility = true;
        public int mTextViewCustomMaxLines = 3;
        public EducationTooltipLoggingHandler mLoggingHandler = new EducationTooltipLoggingHandler() { // from class: com.oculus.common.socialtablet.util.EducationTooltip$EducationTooltipBuilder$$ExternalSyntheticLambda0
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipLoggingHandler
            public final void onLogImpression() {
            }
        };

        @Nullable
        public EducationTooltipShouldShowOverride mShouldShowOverride = null;

        @Nullable
        public EducationTooltipOnShowOverride mOnShowOverride = null;

        @Nullable
        public EducationTooltipOnDismissOverride mOnDismissOverride = null;

        @Nullable
        public EducationTooltipOnDismissButtonClick mOnDismissButtonClick = null;

        @Nullable
        public Uri mMediaImageUri = null;
        public int mTopMargin = 0;
        public int mLeftMargin = 0;

        public static /* synthetic */ void lambda$new$0() {
        }

        public EducationTooltipBuilder textViewCustomMaxLines(int i) {
            if (i > 4) {
                throw C1Gd.A0t(C03K.A03("Do not set tooltip text max lines to more than ", 4));
            }
            this.mTextViewCustomMaxLines = i;
            return this;
        }

        public EducationTooltip build() {
            return new EducationTooltip(this);
        }

        public EducationTooltipBuilder dismissButtonVisibility(boolean z) {
            this.mDismissButtonVisibility = z;
            return this;
        }

        public EducationTooltipBuilder enablePrimaryCtaButtonWithLabel(CharSequence charSequence) {
            this.mPrimaryCtaButtonLabel = charSequence;
            return this;
        }

        public EducationTooltipBuilder icon(Drawable drawable) {
            this.mIconDrawable = drawable;
            return this;
        }

        public EducationTooltipBuilder iconVisibility(boolean z) {
            this.mIconVisible = z;
            return this;
        }

        public EducationTooltipBuilder leftMargin(int i) {
            this.mLeftMargin = i;
            return this;
        }

        public EducationTooltipBuilder loggingHandler(EducationTooltipLoggingHandler educationTooltipLoggingHandler) {
            this.mLoggingHandler = educationTooltipLoggingHandler;
            return this;
        }

        public EducationTooltipBuilder mediaImageUri(Uri uri) {
            this.mMediaImageUri = uri;
            return this;
        }

        public EducationTooltipBuilder nextTooltipType(EducationTooltipUtil.EducationTooltipType educationTooltipType) {
            this.mNextTooltipType = educationTooltipType;
            return this;
        }

        public EducationTooltipBuilder onDismissButtonClick(EducationTooltipOnDismissButtonClick educationTooltipOnDismissButtonClick) {
            this.mOnDismissButtonClick = educationTooltipOnDismissButtonClick;
            return this;
        }

        public EducationTooltipBuilder onDismissOverride(EducationTooltipOnDismissOverride educationTooltipOnDismissOverride) {
            this.mOnDismissOverride = educationTooltipOnDismissOverride;
            return this;
        }

        public EducationTooltipBuilder onShowOverride(EducationTooltipOnShowOverride educationTooltipOnShowOverride) {
            this.mOnShowOverride = educationTooltipOnShowOverride;
            return this;
        }

        public EducationTooltipBuilder shouldShowOverride(EducationTooltipShouldShowOverride educationTooltipShouldShowOverride) {
            this.mShouldShowOverride = educationTooltipShouldShowOverride;
            return this;
        }

        public EducationTooltipBuilder tabletType(SocialTabletType socialTabletType) {
            this.mTabletType = socialTabletType;
            return this;
        }

        public EducationTooltipBuilder textViewCustomWidth(int i) {
            this.mTextViewCustomWidth = i;
            return this;
        }

        public EducationTooltipBuilder tooltipPosition(OCTooltip.OCTooltipPosition oCTooltipPosition) {
            this.mTooltipPosition = oCTooltipPosition;
            return this;
        }

        public EducationTooltipBuilder tooltipText(CharSequence charSequence) {
            this.mTooltipText = charSequence;
            return this;
        }

        public EducationTooltipBuilder tooltipType(EducationTooltipUtil.EducationTooltipType educationTooltipType) {
            this.mTooltipType = educationTooltipType;
            return this;
        }

        public EducationTooltipBuilder topMargin(int i) {
            this.mTopMargin = i;
            return this;
        }

        public EducationTooltipBuilder(Context context, OCEventHandler oCEventHandler, View view) {
            this.mContext = context;
            this.mEventHandler = oCEventHandler;
            this.mAnchorView = view;
            this.mTextViewCustomWidth = context.getResources().getDimensionPixelSize(R.dimen.octooltip_text_max_width);
        }
    }

    public interface EducationTooltipLoggingHandler {
        void onLogImpression();
    }

    public interface EducationTooltipOnDismissButtonClick {
        void onClick();
    }

    public interface EducationTooltipOnDismissOverride {
        void onDismissTooltip();
    }

    public interface EducationTooltipOnShowOverride {
        void onShowTooltip();
    }

    public interface EducationTooltipShouldShowOverride {
        boolean shouldShow();
    }

    public static class ShowTooltipRunnable implements Runnable {
        public EducationTooltip mEducationTooltip;

        @Override // java.lang.Runnable
        public void run() {
            this.mEducationTooltip.showTooltipIfApplicable();
        }

        public ShowTooltipRunnable(EducationTooltip educationTooltip) {
            this.mEducationTooltip = educationTooltip;
        }
    }

    /* JADX WARN: Type inference failed for: r11v1, types: [X.2vi] */
    /* JADX WARN: Type inference failed for: r9v1, types: [X.2xG] */
    private void initialize(final EducationTooltipBuilder educationTooltipBuilder) {
        CharSequence charSequence = educationTooltipBuilder.mPrimaryCtaButtonLabel;
        CharSequence charSequence2 = educationTooltipBuilder.mTooltipText;
        OCTooltip.OCTooltipPosition oCTooltipPosition = educationTooltipBuilder.mTooltipPosition;
        View view = educationTooltipBuilder.mAnchorView;
        OCEventHandler oCEventHandler = educationTooltipBuilder.mEventHandler;
        if (charSequence != null) {
            configureTooltipWithPrimaryCtaButton(charSequence, charSequence2, oCTooltipPosition, view, oCEventHandler, new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.common.socialtablet.util.EducationTooltip$$ExternalSyntheticLambda1
                @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
                public final void onDismissTooltip() {
                    EducationTooltip.this.m138x4de551e1(educationTooltipBuilder);
                }
            });
        } else {
            configureTooltip(charSequence2, oCTooltipPosition, view, oCEventHandler, new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.common.socialtablet.util.EducationTooltip$$ExternalSyntheticLambda2
                @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
                public final void onDismissTooltip() {
                    EducationTooltip.this.m139x6800d080(educationTooltipBuilder);
                }
            });
        }
        this.mIntentionalCloseHandler = new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.common.socialtablet.util.EducationTooltip$$ExternalSyntheticLambda0
            @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
            public final void onDismissTooltip() {
                EducationTooltip.this.m140x821c4f1f();
            }
        };
        if (educationTooltipBuilder.mMediaImageUri != null) {
            C10482ji.A01(this.mContext, null, null);
            synchronized (C14112x8.class) {
                C13972wr c13972wr = C14112x8.A01;
                C12852ti A05 = C12362sc.A05();
                Executor executor = A05.A03.A0C.A03;
                C2Wz c2Wz = C2Wz.A01;
                if (c2Wz == null) {
                    c2Wz = new C2Wz();
                    C2Wz.A01 = c2Wz;
                }
                C0Nr<Boolean> c0Nr = C0Ns.A01;
                C14122xA c14122xA = new C14122xA(null, null, 1);
                ?? r11 = new Object() { // from class: X.2vi
                };
                ?? r9 = new Object() { // from class: X.2xG
                };
                synchronized (c13972wr) {
                    if (!C14112x8.A00) {
                        C0Nr<Boolean> c0Nr2 = C0Ns.A00;
                        Boolean bool = c0Nr.get();
                        C2PO.A0E(bool);
                        C2wM c2wM = new C2wM(c14122xA, r9, new C13532vg(new InterfaceC13542vh(AnonymousClass001.A1Y(bool) ? new InterfaceC13522vf(c0Nr2) : null)), r11, A05, executor, c2Wz);
                        if (!C14112x8.A00) {
                            synchronized (C13912wl.class) {
                                if (C13912wl.A00 != null) {
                                    C0Ny.A03("FrescoVitoProvider", "Fresco Vito already initialized! Vito must be initialized only once.");
                                }
                                C13912wl.A00 = c2wM;
                            }
                            C14112x8.A00 = true;
                        }
                    }
                }
            }
            setMediaImage(educationTooltipBuilder.mMediaImageUri);
        } else {
            Drawable drawable = educationTooltipBuilder.mIconDrawable;
            if (drawable != null) {
                setIcon(drawable);
                setIconVisibility(educationTooltipBuilder.mIconVisible);
            }
        }
        setDismissButtonVisibility(educationTooltipBuilder.mDismissButtonVisibility);
        setTextViewCustomWidth(educationTooltipBuilder.mTextViewCustomWidth);
        TextView textView = (TextView) this.mTooltipContainer.findViewById(R.id.tooltip_text);
        if (textView != null) {
            textView.setMaxLines(educationTooltipBuilder.mTextViewCustomMaxLines);
        }
    }

    private void onDismiss(@Nullable EducationTooltipUtil.EducationTooltipType educationTooltipType) {
        if (educationTooltipType != null && EducationTooltipInstanceManager.get(educationTooltipType) != null) {
            EducationTooltipInstanceManager.get(educationTooltipType).m141x75261c60();
            return;
        }
        EducationTooltipOnDismissOverride educationTooltipOnDismissOverride = this.mOnDismissOverride;
        if (educationTooltipOnDismissOverride != null) {
            educationTooltipOnDismissOverride.onDismissTooltip();
        }
    }

    /* renamed from: lambda$initialize$0$com-oculus-common-socialtablet-util-EducationTooltip, reason: not valid java name */
    public /* synthetic */ void m138x4de551e1(EducationTooltipBuilder educationTooltipBuilder) {
        onDismiss(educationTooltipBuilder.mNextTooltipType);
    }

    /* renamed from: lambda$initialize$1$com-oculus-common-socialtablet-util-EducationTooltip, reason: not valid java name */
    public /* synthetic */ void m139x6800d080(EducationTooltipBuilder educationTooltipBuilder) {
        onDismiss(educationTooltipBuilder.mNextTooltipType);
    }

    /* renamed from: lambda$initialize$2$com-oculus-common-socialtablet-util-EducationTooltip, reason: not valid java name */
    public /* synthetic */ void m140x821c4f1f() {
        EducationTooltipOnDismissButtonClick educationTooltipOnDismissButtonClick = this.mOnDismissButtonClick;
        if (educationTooltipOnDismissButtonClick != null) {
            educationTooltipOnDismissButtonClick.onClick();
        }
    }

    /* renamed from: postShowRunnable, reason: merged with bridge method [inline-methods] */
    public void m141x75261c60() {
        EducationTooltipInstanceManager.set(this.mTooltipType, this);
        this.mAnchorView.post(this.mTooltipShowCallback);
    }

    public void showTooltip() {
        show(this.mTopMargin, this.mLeftMargin);
        EducationTooltipOnShowOverride educationTooltipOnShowOverride = this.mOnShowOverride;
        if (educationTooltipOnShowOverride == null) {
            EducationTooltipUtil.onShowTooltip(this.mTooltipType, this.mTabletType, this.mContext);
        } else {
            educationTooltipOnShowOverride.onShowTooltip();
        }
        this.mLoggingHandler.onLogImpression();
    }

    @Deprecated
    public void showTooltipIfApplicable() {
        EducationTooltipShouldShowOverride educationTooltipShouldShowOverride = this.mShouldShowOverride;
        if ((educationTooltipShouldShowOverride == null || !educationTooltipShouldShowOverride.shouldShow()) && !(this.mShouldShowOverride == null && EducationTooltipUtil.shouldShowTooltip(this.mTooltipType, this.mContext))) {
            return;
        }
        showTooltip();
    }

    public void destroy() {
        dismiss();
        this.mAnchorView.removeCallbacks(this.mTooltipShowCallback);
        EducationTooltipInstanceManager.remove(this.mTooltipType);
    }

    public void postShowRunnableDelayed() {
        C1Gc.A0K().postDelayed(new Runnable() { // from class: com.oculus.common.socialtablet.util.EducationTooltip$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                EducationTooltip.this.m141x75261c60();
            }
        }, 1000L);
    }

    public EducationTooltip(EducationTooltipBuilder educationTooltipBuilder) {
        super(educationTooltipBuilder.mContext);
        this.mLeftMargin = 0;
        this.mTopMargin = 0;
        this.mContext = educationTooltipBuilder.mContext;
        this.mTabletType = educationTooltipBuilder.mTabletType;
        this.mTooltipType = educationTooltipBuilder.mTooltipType;
        this.mLoggingHandler = educationTooltipBuilder.mLoggingHandler;
        this.mShouldShowOverride = educationTooltipBuilder.mShouldShowOverride;
        this.mOnShowOverride = educationTooltipBuilder.mOnShowOverride;
        this.mOnDismissOverride = educationTooltipBuilder.mOnDismissOverride;
        this.mOnDismissButtonClick = educationTooltipBuilder.mOnDismissButtonClick;
        this.mTopMargin = educationTooltipBuilder.mTopMargin;
        this.mLeftMargin = educationTooltipBuilder.mLeftMargin;
        this.mTooltipShowCallback = new Runnable() { // from class: com.oculus.common.socialtablet.util.EducationTooltip$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                EducationTooltip.this.showTooltipIfApplicable();
            }
        };
        initialize(educationTooltipBuilder);
    }
}
