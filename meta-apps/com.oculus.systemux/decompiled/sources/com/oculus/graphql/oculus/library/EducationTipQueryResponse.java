package com.oculus.graphql.oculus.library;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface EducationTipQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface EducationTip {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Deeplink {
                @Nullable
                String getCommandStr();

                @Nullable
                String getPackageName();
            }

            @Nullable
            String getActionButtonText();

            @Nullable
            String getBody();

            @Nullable
            Deeplink getDeeplink();

            int getTipId();

            @Nullable
            String getTitle();

            boolean hasTipId();
        }

        @Nullable
        EducationTip getEducationTip();
    }

    @Nullable
    Viewer getViewer();
}
