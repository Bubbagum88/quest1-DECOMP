package com.oculus.panelapp.destinationui.components;

import android.content.Context;
import android.util.AttributeSet;
import com.oculus.ocui.OCFacepile;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DestinationUIViewFacepile.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUIViewFacepile extends OCFacepile {

    @NotNull
    private List<String> profileImageUrls;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DestinationUIViewFacepile(@NotNull Context context, @NotNull AttributeSet attrs) {
        super(context, attrs);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(attrs, "attrs");
        this.profileImageUrls = new ArrayList();
    }

    public final void updateProfileViewsCopresentUsers(@NotNull List<CopresentUser> users) {
        Intrinsics.checkNotNullParameter(users, "users");
        this.profileImageUrls.clear();
        List<CopresentUser> list = users;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
        for (CopresentUser copresentUser : list) {
            List<String> list2 = this.profileImageUrls;
            String profilePictureUri = copresentUser.getProfilePictureUri();
            if (profilePictureUri == null) {
                profilePictureUri = "";
            }
            arrayList.add(Boolean.valueOf(list2.add(profilePictureUri)));
        }
        updateProfileUrls(this.profileImageUrls);
    }
}
