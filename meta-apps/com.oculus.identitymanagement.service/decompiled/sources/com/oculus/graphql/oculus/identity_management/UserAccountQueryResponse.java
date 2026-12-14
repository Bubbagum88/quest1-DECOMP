package com.oculus.graphql.oculus.identity_management;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface UserAccountQueryResponse {

    public interface Viewer {

        public interface User {

            public interface InlineUser {
                String getId();

                boolean getIsDeveloper();

                String getName();

                boolean hasIsDeveloper();
            }

            InlineUser asInlineUser();
        }

        User getUser();
    }

    Viewer getViewer();
}
