package com.oculus.panelapp.socialandroidbackpanel.views.holders;

import android.content.Context;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.View;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCSearchBar;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListSearchBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.SearchAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.SearchRowViewModel;
import java.util.Locale;
import kotlin.C1Gd;
import kotlin.C4Y1;

/* loaded from: classes2.dex */
public class SearchRowViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(SearchRowViewHolder.class);
    public ApplicationInvitesViewModel mApplicationInvitesViewModel;
    public ApplicationInviteListSearchBinding mBinding;
    public Context mContext;
    public Runnable mFilterCallback;

    @Nullable
    public BaseUserAdapterItem mItem;
    public Locale mLocale;
    public ApplicationInvitesLogger mLogger;
    public SocialAndroidBackPanelApp mPanelApp;
    public TextWatcher mTextWatcher;
    public SearchRowViewModel mViewModel;

    public SearchRowViewHolder(ApplicationInviteListSearchBinding applicationInviteListSearchBinding, Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, ApplicationInvitesLogger applicationInvitesLogger, ApplicationInvitesViewModel applicationInvitesViewModel) {
        super(applicationInviteListSearchBinding.searchContainer);
        this.mBinding = applicationInviteListSearchBinding;
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mLogger = applicationInvitesLogger;
        this.mApplicationInvitesViewModel = applicationInvitesViewModel;
        this.mItem = null;
        Locale locale = C1Gd.A0C(context).getLocales().get(0);
        this.mLocale = locale == null ? Locale.US : locale;
        this.mTextWatcher = new TextWatcher() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.SearchRowViewHolder.1
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                String charSequence2 = charSequence.toString();
                SearchRowViewHolder searchRowViewHolder = SearchRowViewHolder.this;
                String lowerCase = charSequence2.toLowerCase(searchRowViewHolder.mLocale);
                ApplicationInvitesViewModel applicationInvitesViewModel2 = searchRowViewHolder.mApplicationInvitesViewModel;
                if (applicationInvitesViewModel2.mSearchFilter != lowerCase) {
                    applicationInvitesViewModel2.mSearchFilter = lowerCase;
                    searchRowViewHolder.mFilterCallback.run();
                }
            }
        };
    }

    public void bindFields(SearchAdapterItem searchAdapterItem) {
        BaseUserAdapterItem baseUserAdapterItem = this.mItem;
        if (baseUserAdapterItem == null || !baseUserAdapterItem.getID().equals(searchAdapterItem.getID())) {
            this.mItem = searchAdapterItem;
            this.mFilterCallback = searchAdapterItem.mFilterCallback;
            SearchRowViewModel searchRowViewModel = new SearchRowViewModel();
            this.mViewModel = searchRowViewModel;
            ApplicationInviteListSearchBinding applicationInviteListSearchBinding = this.mBinding;
            applicationInviteListSearchBinding.mViewModel = searchRowViewModel;
            applicationInviteListSearchBinding.searchBar.setText(this.mApplicationInvitesViewModel.mSearchFilter);
            OCSearchBar oCSearchBar = this.mBinding.searchBar;
            oCSearchBar.mEventHandler = this.mPanelApp;
            oCSearchBar.addTextChangedListener(this.mTextWatcher);
            this.mBinding.searchBar.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.SearchRowViewHolder$$ExternalSyntheticLambda0
                @Override // android.view.View.OnFocusChangeListener
                public final void onFocusChange(View view, boolean z) {
                    SearchRowViewHolder.this.m860xd36f85c9(view, z);
                }
            });
        }
    }

    public void destroy() {
        OCSearchBar oCSearchBar = this.mBinding.searchBar;
        if (oCSearchBar != null) {
            oCSearchBar.setText("");
            this.mBinding.searchBar.clearFocus();
            this.mBinding.searchBar.removeTextChangedListener(this.mTextWatcher);
            this.mBinding.searchBar.destroy();
        }
    }

    /* renamed from: lambda$bindFields$0$com-oculus-panelapp-socialandroidbackpanel-views-holders-SearchRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m860xd36f85c9(View view, boolean z) {
        if (z) {
            this.mLogger.logFilterComponentFocused();
        }
    }
}
