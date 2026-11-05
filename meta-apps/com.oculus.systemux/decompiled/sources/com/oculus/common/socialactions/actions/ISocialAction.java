package com.oculus.common.socialactions.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.executor.OCGraphQLExecutor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ISocialAction {
    void performAction(Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable ISocialActionCallback iSocialActionCallback);
}
