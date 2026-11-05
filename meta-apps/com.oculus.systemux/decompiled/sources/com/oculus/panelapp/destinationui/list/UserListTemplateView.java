package com.oculus.panelapp.destinationui.list;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.databinding.UserListTemplateBinding;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: UserListTemplateView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class UserListTemplateView extends ConstraintLayout {
    private UserListTemplateBinding binding;
    private ListTemplateAdapter listTemplateAdapter;
    private DestinationUiPanelApp panelApp;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public UserListTemplateView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull UserListTemplateBinding binding, @NotNull String listTitle, @NotNull List<CopresentUser> listUsers) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(listTitle, "listTitle");
        Intrinsics.checkNotNullParameter(listUsers, "listUsers");
        this.panelApp = panelApp;
        this.binding = binding;
        initializeList(listTitle, listUsers);
    }

    public final void initializeFriendingTooltip(@Nullable String str) {
        ListTemplateAdapter listTemplateAdapter = this.listTemplateAdapter;
        if (listTemplateAdapter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("listTemplateAdapter");
            listTemplateAdapter = null;
        }
        listTemplateAdapter.maybeSetFriendingTooltip(str);
    }

    private final void initializeList(String str, List<CopresentUser> list) {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        this.listTemplateAdapter = new ListTemplateAdapter(destinationUiPanelApp);
        UserListTemplateBinding userListTemplateBinding = this.binding;
        if (userListTemplateBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            userListTemplateBinding = null;
        }
        OCRecyclerView oCRecyclerView = userListTemplateBinding.templateList;
        ListTemplateAdapter listTemplateAdapter = this.listTemplateAdapter;
        if (listTemplateAdapter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("listTemplateAdapter");
            listTemplateAdapter = null;
        }
        oCRecyclerView.setAdapter(listTemplateAdapter);
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        LinearLayoutManager linearLayoutManager = new LinearLayoutManager(destinationUiPanelApp2.getContext(), 1, false);
        UserListTemplateBinding userListTemplateBinding2 = this.binding;
        if (userListTemplateBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            userListTemplateBinding2 = null;
        }
        userListTemplateBinding2.templateList.setLayoutManager(linearLayoutManager);
        updateList(str, list);
    }

    public final void updateList(@NotNull String listTitle, @NotNull List<CopresentUser> users) {
        Intrinsics.checkNotNullParameter(listTitle, "listTitle");
        Intrinsics.checkNotNullParameter(users, "users");
        ListTemplateAdapter listTemplateAdapter = this.listTemplateAdapter;
        if (listTemplateAdapter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("listTemplateAdapter");
            listTemplateAdapter = null;
        }
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        listTemplateAdapter.setData(getUpdatedListItems(users, destinationUiPanelApp.getOcViewerID(), listTitle));
        UserListTemplateBinding userListTemplateBinding = this.binding;
        if (userListTemplateBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            userListTemplateBinding = null;
        }
        userListTemplateBinding.templateList.scrollToPosition(0);
    }

    @VisibleForTesting
    @NotNull
    public final List<ListTemplateItem> getUpdatedListItems(@NotNull List<CopresentUser> users, @NotNull String viewerId, @NotNull String title) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(users, "users");
        Intrinsics.checkNotNullParameter(viewerId, "viewerId");
        Intrinsics.checkNotNullParameter(title, "title");
        ArrayList arrayList = new ArrayList();
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        arrayList.add(new ListTemplateTitleItem(title, destinationUiPanelApp.isQdsEnabled()));
        CopresentUser copresentUser = null;
        for (CopresentUser copresentUser2 : users) {
            if (Intrinsics.areEqual(copresentUser2.getUserId(), viewerId)) {
                copresentUser = copresentUser2;
            } else {
                arrayList.add(new ListTemplateUserItem(copresentUser2));
            }
        }
        if (copresentUser != null) {
            arrayList.add(new ListTemplateUserItem(copresentUser));
        }
        ListTemplateUtils listTemplateUtils = ListTemplateUtils.INSTANCE;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        Context context = destinationUiPanelApp2.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
        int iCalculateListFooterHeight = listTemplateUtils.calculateListFooterHeight(context, arrayList);
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        arrayList.add(new ListTemplateFooterItem(iCalculateListFooterHeight, destinationUiPanelApp3.isQdsEnabled()));
        return arrayList;
    }
}
