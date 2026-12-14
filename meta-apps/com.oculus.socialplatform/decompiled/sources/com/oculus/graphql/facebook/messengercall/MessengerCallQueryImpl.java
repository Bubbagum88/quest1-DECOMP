package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.MessengerCallQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallQueryImpl {
    public static final String QUERY_NAME = "MessengerCallQuery";

    @GeneratedGraphQL
    public static final class Builder implements MessengerCallQuery.Builder {
        public boolean isBackgroundHeightSet;
        public boolean isBackgroundWidthSet;
        public boolean isCallIdSet;
        public boolean isImageHeightSet;
        public boolean isImageWidthSet;
        public boolean isUserIdsSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<MessengerCallQueryResponse> build() {
            Preconditions.checkArgument(this.isCallIdSet);
            Preconditions.checkArgument(this.isUserIdsSet);
            Preconditions.checkArgument(this.isImageWidthSet);
            Preconditions.checkArgument(this.isImageHeightSet);
            Preconditions.checkArgument(this.isBackgroundWidthSet);
            Preconditions.checkArgument(this.isBackgroundHeightSet);
            return C2IN.A00(this.mParams, MessengerCallQueryResponseImpl.class, MessengerCallQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForBackgroundHeight
        public Builder setBackgroundHeight(Integer num) {
            this.mParams.A03("background_height", num);
            this.isBackgroundHeightSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForBackgroundWidth
        public Builder setBackgroundWidth(Integer num) {
            this.mParams.A03("background_width", num);
            this.isBackgroundWidthSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForCallId
        public Builder setCallId(String str) {
            this.mParams.A04("call_id", str);
            this.isCallIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageHeight
        public Builder setImageHeight(Integer num) {
            this.mParams.A03("image_height", num);
            this.isImageHeightSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageWidth
        public Builder setImageWidth(Integer num) {
            this.mParams.A03("image_width", num);
            this.isImageWidthSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForUserIds
        public Builder setUserIds(ImmutableList<String> immutableList) {
            this.mParams.A05("user_ids", immutableList);
            this.isUserIdsSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isCallIdSet = false;
            this.isUserIdsSet = false;
            this.isImageWidthSet = false;
            this.isImageHeightSet = false;
            this.isBackgroundWidthSet = false;
            this.isBackgroundHeightSet = false;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForBackgroundHeight
        public /* bridge */ /* synthetic */ MessengerCallQuery.Builder setBackgroundHeight(Integer num) {
            setBackgroundHeight(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForBackgroundWidth
        public /* bridge */ /* synthetic */ MessengerCallQuery.Builder setBackgroundWidth(Integer num) {
            setBackgroundWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForCallId
        public /* bridge */ /* synthetic */ MessengerCallQuery.Builder setCallId(String str) {
            setCallId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageHeight
        public /* bridge */ /* synthetic */ MessengerCallQuery.Builder setImageHeight(Integer num) {
            setImageHeight(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageWidth
        public /* bridge */ /* synthetic */ MessengerCallQuery.Builder setImageWidth(Integer num) {
            setImageWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.Builder, com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForUserIds
        public /* bridge */ /* synthetic */ MessengerCallQuery.Builder setUserIds(ImmutableList immutableList) {
            setUserIds((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForBackgroundWidth
        public /* bridge */ /* synthetic */ MessengerCallQuery.BuilderForBackgroundHeight setBackgroundWidth(Integer num) {
            setBackgroundWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForCallId
        public /* bridge */ /* synthetic */ MessengerCallQuery.BuilderForUserIds setCallId(String str) {
            setCallId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageHeight
        public /* bridge */ /* synthetic */ MessengerCallQuery.BuilderForBackgroundWidth setImageHeight(Integer num) {
            setImageHeight(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForImageWidth
        public /* bridge */ /* synthetic */ MessengerCallQuery.BuilderForImageHeight setImageWidth(Integer num) {
            setImageWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallQuery.BuilderForUserIds
        public /* bridge */ /* synthetic */ MessengerCallQuery.BuilderForImageWidth setUserIds(ImmutableList immutableList) {
            setUserIds((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static MessengerCallQuery.BuilderForCallId create() {
        return new Builder();
    }
}
