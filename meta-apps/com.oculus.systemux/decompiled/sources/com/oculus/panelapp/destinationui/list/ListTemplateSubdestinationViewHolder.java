package com.oculus.panelapp.destinationui.list;

import android.content.Context;
import android.graphics.Outline;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.databinding.ListTemplateSubdestinationViewBinding;
import com.oculus.panelapp.destinationui.list.SubdestinationListTemplateView;
import com.oculus.panelapp.destinationui.model.Subdestination;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.stable.User;
import com.oculus.vrshell.panels.DensityUtils;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ListTemplateSubdestinationViewHolder.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateSubdestinationViewHolder extends RecyclerView.ViewHolder {

    @NotNull
    private final ListTemplateSubdestinationViewBinding binding;

    @NotNull
    private final Context context;

    @NotNull
    private final DestinationUiPanelApp panelApp;
    private Subdestination subdestination;

    @Nullable
    private final SubdestinationListTemplateView.SubdestinationOnClickCallback subdestinationOnClickCallback;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ListTemplateSubdestinationViewHolder(@NotNull ListTemplateSubdestinationViewBinding binding, @NotNull DestinationUiPanelApp panelApp, @Nullable SubdestinationListTemplateView.SubdestinationOnClickCallback subdestinationOnClickCallback) {
        super(binding.getRoot());
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.binding = binding;
        this.panelApp = panelApp;
        this.subdestinationOnClickCallback = subdestinationOnClickCallback;
        Context context = this.binding.getRoot().getContext();
        Intrinsics.checkNotNullExpressionValue(context, "binding.root.context");
        this.context = context;
    }

    public final void bindSubdestination(@NotNull ListTemplateSubdestinationItem item) {
        Intrinsics.checkNotNullParameter(item, "item");
        this.subdestination = item.getSubdestination();
        ListTemplateSubdestinationViewBinding listTemplateSubdestinationViewBinding = this.binding;
        Subdestination subdestination = this.subdestination;
        if (subdestination == null) {
            Intrinsics.throwUninitializedPropertyAccessException("subdestination");
            subdestination = null;
        }
        listTemplateSubdestinationViewBinding.setSubdestination(subdestination);
        this.binding.subdestinationInviteButton.setEventHandler(this.panelApp);
        this.binding.subdestinationInviteButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateSubdestinationViewHolder.bindSubdestination.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SubdestinationListTemplateView.SubdestinationOnClickCallback subdestinationOnClickCallback = ListTemplateSubdestinationViewHolder.this.subdestinationOnClickCallback;
                if (subdestinationOnClickCallback != null) {
                    Subdestination subdestination2 = ListTemplateSubdestinationViewHolder.this.subdestination;
                    if (subdestination2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("subdestination");
                        subdestination2 = null;
                    }
                    OCButton oCButton = ListTemplateSubdestinationViewHolder.this.binding.subdestinationInviteButton;
                    Intrinsics.checkNotNullExpressionValue(oCButton, "binding.subdestinationInviteButton");
                    subdestinationOnClickCallback.invitePartyToSubdestination(subdestination2, oCButton);
                }
            }
        });
        ListTemplateSubdestinationViewBinding listTemplateSubdestinationViewBinding2 = this.binding;
        Subdestination subdestination2 = this.subdestination;
        if (subdestination2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("subdestination");
            subdestination2 = null;
        }
        listTemplateSubdestinationViewBinding2.setDescriptionTextColor(getDescriptionTextColor(subdestination2, this.panelApp.getPresenceSessionHelper(), DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.PARTY_DESTINATION_DYNAMIC_TEXT_COLOR)));
        initializeImage();
    }

    private final void initializeImage() {
        final int iDipToPixelsInt = DensityUtils.dipToPixelsInt(this.context.getResources().getDimension(R.dimen.subdestination_list_image_radius), this.context.getResources().getDisplayMetrics());
        this.binding.subdestinationPicture.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateSubdestinationViewHolder.initializeImage.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(@NotNull View view, @NotNull Outline outline) {
                Intrinsics.checkNotNullParameter(view, "view");
                Intrinsics.checkNotNullParameter(outline, "outline");
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), iDipToPixelsInt);
            }
        });
        this.binding.subdestinationPicture.setClipToOutline(true);
        FrescoUtil.Companion companion = FrescoUtil.Companion;
        Context context = this.context;
        ImageView imageView = this.binding.subdestinationPicture;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.subdestinationPicture");
        Subdestination subdestination = this.subdestination;
        if (subdestination == null) {
            Intrinsics.throwUninitializedPropertyAccessException("subdestination");
            subdestination = null;
        }
        companion.show(context, imageView, subdestination.getImageURI(), this.context.getResources().getDimensionPixelSize(R.dimen.subdestination_picture_height), this.context.getResources().getDimensionPixelSize(R.dimen.subdestination_picture_width), (96 & 32) != 0 ? null : null, (96 & 64) != 0 ? null : null);
    }

    private final int getDescriptionTextColor(Subdestination subdestination, PresenceSessionHelper presenceSessionHelper, boolean z) {
        Group callGroup;
        User[] users;
        TypedValue typedValue = new TypedValue();
        if (!z) {
            this.context.getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocSecondaryText, typedValue, true);
            return typedValue.data;
        }
        if (subdestination.getMaxUsers() < ((presenceSessionHelper == null || (callGroup = presenceSessionHelper.getCallGroup()) == null || (users = callGroup.getUsers()) == null) ? 0 : users.length)) {
            this.context.getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocWarning, typedValue, true);
        } else {
            this.context.getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocSecondaryText, typedValue, true);
        }
        return typedValue.data;
    }
}
