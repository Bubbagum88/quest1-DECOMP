package com.oculus.panelapp.people.views;

import android.content.Context;
import android.text.Editable;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSearchBar;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleSearchTopBarBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.util.ViewUtils;
import com.oculus.socialplatform.R;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleSearchTopBar extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(PeopleSearchTopBar.class);

    @VisibleForTesting
    public final PeopleSearchTopBarBinding mBinding;
    public final Navigator mNavigator;
    public PeopleTabletPanelApp mPanelApp;

    @Nullable
    @VisibleForTesting
    public TextWatcher mTextWatcher;

    private void initializeButtons(final PeopleTabletPanelApp peopleTabletPanelApp, PeopleViewUpdateListener peopleViewUpdateListener) {
        OCButton oCButton = this.mBinding.backButton;
        oCButton.mEventHandler = peopleTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleSearchTopBar$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleSearchTopBar.this.m703xe5b57ff7(peopleTabletPanelApp, view);
            }
        };
    }

    public static void initializeClearSearchButton(final OCSearchBar oCSearchBar) {
        oCSearchBar.mDrawableRightClickListener = new OCSearchBar.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleSearchTopBar$$ExternalSyntheticLambda1
            @Override // com.oculus.ocui.OCSearchBar.OnClickListener
            public final void onClick() {
                PeopleSearchTopBar.lambda$initializeClearSearchButton$2(OCSearchBar.this);
            }
        };
    }

    private void initializeSearchBar(final Consumer<String> consumer) {
        TextWatcher textWatcher = new TextWatcher() { // from class: com.oculus.panelapp.people.views.PeopleSearchTopBar.1
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                consumer.accept(charSequence.toString());
            }
        };
        this.mTextWatcher = textWatcher;
        OCSearchBar oCSearchBar = this.mBinding.searchBarQds;
        oCSearchBar.mEventHandler = this.mPanelApp;
        oCSearchBar.addTextChangedListener(textWatcher);
        initializeClearSearchButton(this.mBinding.searchBarQds);
    }

    public void destroy() {
        this.mBinding.searchBox.destroy();
        PeopleSearchTopBarBinding peopleSearchTopBarBinding = this.mBinding;
        peopleSearchTopBarBinding.searchBarQds.destroy();
        C1Ge.A16(peopleSearchTopBarBinding.backButton);
    }

    @Initializer
    public void initialize(final PeopleTabletPanelApp peopleTabletPanelApp, PeopleViewUpdateListener peopleViewUpdateListener, Consumer<String> consumer) {
        this.mPanelApp = peopleTabletPanelApp;
        PeopleSearchTopBarBinding peopleSearchTopBarBinding = this.mBinding;
        if (peopleSearchTopBarBinding == null) {
            Log.e(TAG, "Initialized before inflated");
            return;
        }
        if (peopleTabletPanelApp.mIsQdsEnabled) {
            initializeSearchBar(consumer);
        } else {
            peopleSearchTopBarBinding.searchBox.initialize(peopleTabletPanelApp, new Consumer() { // from class: com.oculus.panelapp.people.views.PeopleSearchTopBar$$ExternalSyntheticLambda3
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    PeopleTabletPanelApp.this.logButtonClick((ClickEventButtonId) obj, PeopleViewType.SEARCH.getLoggingSurfaceType());
                }
            }, consumer);
        }
        initializeButtons(peopleTabletPanelApp, peopleViewUpdateListener);
    }

    /* renamed from: lambda$initializeButtons$1$com-oculus-panelapp-people-views-PeopleSearchTopBar, reason: not valid java name */
    public /* synthetic */ void m703xe5b57ff7(PeopleTabletPanelApp peopleTabletPanelApp, View view) {
        C1Gc.A1P(peopleTabletPanelApp, ClickEventButtonId.PEOPLE_TAB_SEARCH_BACK_BUTTON);
        boolean z = this.mPanelApp.mIsQdsEnabled;
        PeopleSearchTopBarBinding peopleSearchTopBarBinding = this.mBinding;
        if (z) {
            peopleSearchTopBarBinding.searchBarQds.setText("");
        } else {
            peopleSearchTopBarBinding.searchBox.mSearchEditText.setText("");
        }
        this.mNavigator.goBack();
    }

    public void setClearButtonTag(String str) {
        this.mBinding.searchBox.mClearButton.setTag(str);
    }

    public void showSearchBar() {
        boolean z = this.mPanelApp.mIsQdsEnabled;
        PeopleSearchTopBarBinding peopleSearchTopBarBinding = this.mBinding;
        if (z) {
            peopleSearchTopBarBinding.searchBox.setVisibility(8);
            this.mBinding.searchBarQds.setVisibility(0);
        } else {
            peopleSearchTopBarBinding.searchBarQds.setVisibility(8);
            this.mBinding.searchBox.setVisibility(0);
        }
    }

    public PeopleSearchTopBar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mNavigator = DiGraph.INSTANCE.getInstance().navigator;
        this.mBinding = PeopleSearchTopBarBinding.inflate(LayoutInflater.from(context), this, true);
    }

    public static /* synthetic */ void lambda$initializeClearSearchButton$2(OCSearchBar oCSearchBar) {
        if (TextUtils.isEmpty(oCSearchBar.getText())) {
            return;
        }
        oCSearchBar.setText("");
        oCSearchBar.requestFocus();
    }

    public void showUpsellSearch(int i) {
        ViewUtils.setLayoutWidth(this.mBinding.searchBarQds, Math.min(getResources().getDimensionPixelSize(R.dimen.people_tablet_search_bar_width), i));
        final OCSearchBar oCSearchBar = this.mBinding.searchBarQds;
        post(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleSearchTopBar$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                OCSearchBar.this.requestFocus();
            }
        });
    }
}
