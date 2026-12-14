package com.oculus.panelapp.people.views;

import android.content.Context;
import android.graphics.Outline;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewOutlineProvider;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.CoWatchingUpsellBinding;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CoWatchingUpsellView extends CoPresenceUpsellView {
    public static final String TAG = LoggingUtil.tag(CoWatchingUpsellView.class);

    @VisibleForTesting
    public static final String UPSELL_DISMISS_LOGGING_IDENTIFIER = "people_tab_co_watch_upsell_dismiss";

    @Nullable
    @VisibleForTesting
    public CoWatchingUpsellBinding mBinding;
    public final Context mContext;
    public CopresenceNuxContextualLogger mLogger;
    public PreferencesManager mPreferencesManager;

    @Override // com.oculus.panelapp.people.views.CoPresenceUpsellView
    public void destroy() {
        CoWatchingUpsellBinding coWatchingUpsellBinding = this.mBinding;
        if (coWatchingUpsellBinding != null) {
            C1Ge.A16(coWatchingUpsellBinding.dismissButton);
        }
    }

    @Override // com.oculus.panelapp.people.views.CoPresenceUpsellView
    public void initialize(PeopleTabletPanelApp peopleTabletPanelApp) {
        if (this.mBinding != null) {
            this.mBinding.coWatchingUpsellView.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.people.views.CoWatchingUpsellView.1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(View view, Outline outline) {
                    outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), C1Gc.A02(CoWatchingUpsellView.this.mContext));
                }
            });
            this.mBinding.coWatchingUpsellView.setClipToOutline(true);
            if (C1Gf.A0f(this.mContext)) {
                this.mBinding.description.setText(this.mContext.getResources().getString(R.string.meta_quest_people_view_co_watching_upsell_description));
            }
            this.mBinding.dismissButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.CoWatchingUpsellView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    CoWatchingUpsellView.this.m676x907a66b(view);
                }
            };
        }
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-people-views-CoWatchingUpsellView, reason: not valid java name */
    public /* synthetic */ void m676x907a66b(View view) {
        this.mLogger.logClickEvent(UPSELL_DISMISS_LOGGING_IDENTIFIER, null);
        this.mPreferencesManager.set(CoPresenceDemoUpsellContainer.CO_WATCHING_UPSELL_DISMISSED_PREF_KEY, true);
        CoWatchingUpsellBinding coWatchingUpsellBinding = this.mBinding;
        if (coWatchingUpsellBinding != null) {
            coWatchingUpsellBinding.coWatchingUpsellView.setVisibility(8);
        }
    }

    public CoWatchingUpsellView(Context context, CopresenceNuxContextualLogger copresenceNuxContextualLogger, PreferencesManager preferencesManager) {
        super(context);
        this.mContext = context;
        this.mBinding = CoWatchingUpsellBinding.inflate(LayoutInflater.from(context), this, true);
        this.mLogger = copresenceNuxContextualLogger;
        this.mPreferencesManager = preferencesManager;
    }
}
