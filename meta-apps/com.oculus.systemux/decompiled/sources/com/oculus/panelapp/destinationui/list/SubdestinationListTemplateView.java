package com.oculus.panelapp.destinationui.list;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.databinding.SubdestinationListTemplateBinding;
import com.oculus.panelapp.destinationui.model.Subdestination;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SubdestinationListTemplateView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SubdestinationListTemplateView extends ConstraintLayout {

    @Nullable
    private ListTemplateAdapter listTemplateAdapter;

    @Nullable
    private DestinationUiPanelApp panelApp;

    @NotNull
    private final String titleString;

    /* compiled from: SubdestinationListTemplateView.kt */
    @Metadata
    public interface SubdestinationOnClickCallback {
        void invitePartyToSubdestination(@NotNull Subdestination subdestination, @NotNull OCButton oCButton);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SubdestinationListTemplateView(@NotNull Context context, @Nullable AttributeSet attributeSet) throws Resources.NotFoundException {
        String string;
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
            string = getResources().getString(R.string.destinations_list_title_for_call);
            Intrinsics.checkNotNullExpressionValue(string, "{\n        resources.getS…t_title_for_call)\n      }");
        } else {
            string = getResources().getString(R.string.destinations_list_title);
            Intrinsics.checkNotNullExpressionValue(string, "{\n        resources.getS…tions_list_title)\n      }");
        }
        this.titleString = string;
    }

    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull SubdestinationListTemplateBinding binding, @NotNull List<Subdestination> subdestinations) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(subdestinations, "subdestinations");
        this.panelApp = panelApp;
        this.listTemplateAdapter = new ListTemplateAdapter(panelApp);
        binding.templateList.setAdapter(this.listTemplateAdapter);
        binding.templateList.setLayoutManager(new LinearLayoutManager(panelApp.getContext(), 1, false));
        updateList(subdestinations);
    }

    public final void updateList(@NotNull List<Subdestination> subdestinations) {
        Intrinsics.checkNotNullParameter(subdestinations, "subdestinations");
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp != null) {
            ArrayList arrayListArrayListOf = CollectionsKt.arrayListOf(new ListTemplateTitleItem(this.titleString, destinationUiPanelApp.isQdsEnabled()));
            Iterator<Subdestination> it = subdestinations.iterator();
            while (it.hasNext()) {
                arrayListArrayListOf.add(new ListTemplateSubdestinationItem(it.next()));
            }
            ListTemplateUtils listTemplateUtils = ListTemplateUtils.INSTANCE;
            Context context = destinationUiPanelApp.getContext();
            Intrinsics.checkNotNullExpressionValue(context, "it.context");
            arrayListArrayListOf.add(new ListTemplateFooterItem(listTemplateUtils.calculateListFooterHeight(context, arrayListArrayListOf), destinationUiPanelApp.isQdsEnabled()));
            ListTemplateAdapter listTemplateAdapter = this.listTemplateAdapter;
            if (listTemplateAdapter != null) {
                listTemplateAdapter.setData(arrayListArrayListOf);
            }
        }
    }

    public final void setSubdestinationOnClickCallback(@Nullable SubdestinationOnClickCallback subdestinationOnClickCallback) {
        ListTemplateAdapter listTemplateAdapter = this.listTemplateAdapter;
        if (listTemplateAdapter != null) {
            listTemplateAdapter.setSubdestinationOnClickCallback(subdestinationOnClickCallback);
        }
    }
}
