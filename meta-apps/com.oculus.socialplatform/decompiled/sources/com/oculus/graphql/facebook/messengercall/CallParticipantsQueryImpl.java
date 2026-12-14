package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.CallParticipantsQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CallParticipantsQueryImpl {
    public static final String QUERY_NAME = "CallParticipantsQuery";

    @GeneratedGraphQL
    public static final class Builder implements CallParticipantsQuery.Builder {
        public boolean isBackgroundHeightSet;
        public boolean isBackgroundWidthSet;
        public boolean isImageHeightSet;
        public boolean isImageWidthSet;
        public boolean isUserIdsSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<CallParticipantsQueryResponse> build() {
            Preconditions.checkArgument(this.isUserIdsSet);
            Preconditions.checkArgument(this.isImageWidthSet);
            Preconditions.checkArgument(this.isImageHeightSet);
            Preconditions.checkArgument(this.isBackgroundWidthSet);
            Preconditions.checkArgument(this.isBackgroundHeightSet);
            return C2IN.A00(this.mParams, CallParticipantsQueryResponseImpl.class, CallParticipantsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForBackgroundHeight
        public Builder setBackgroundHeight(Integer num) {
            this.mParams.A03("background_height", num);
            this.isBackgroundHeightSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForBackgroundWidth
        public Builder setBackgroundWidth(Integer num) {
            this.mParams.A03("background_width", num);
            this.isBackgroundWidthSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageHeight
        public Builder setImageHeight(Integer num) {
            this.mParams.A03("image_height", num);
            this.isImageHeightSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageWidth
        public Builder setImageWidth(Integer num) {
            this.mParams.A03("image_width", num);
            this.isImageWidthSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForUserIds
        public Builder setUserIds(ImmutableList<String> immutableList) {
            this.mParams.A05("user_ids", immutableList);
            this.isUserIdsSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isUserIdsSet = false;
            this.isImageWidthSet = false;
            this.isImageHeightSet = false;
            this.isBackgroundWidthSet = false;
            this.isBackgroundHeightSet = false;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForBackgroundHeight
        public /* bridge */ /* synthetic */ CallParticipantsQuery.Builder setBackgroundHeight(Integer num) {
            setBackgroundHeight(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForBackgroundWidth
        public /* bridge */ /* synthetic */ CallParticipantsQuery.Builder setBackgroundWidth(Integer num) {
            setBackgroundWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageHeight
        public /* bridge */ /* synthetic */ CallParticipantsQuery.Builder setImageHeight(Integer num) {
            setImageHeight(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageWidth
        public /* bridge */ /* synthetic */ CallParticipantsQuery.Builder setImageWidth(Integer num) {
            setImageWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.Builder, com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForUserIds
        public /* bridge */ /* synthetic */ CallParticipantsQuery.Builder setUserIds(ImmutableList immutableList) {
            setUserIds((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForBackgroundWidth
        public /* bridge */ /* synthetic */ CallParticipantsQuery.BuilderForBackgroundHeight setBackgroundWidth(Integer num) {
            setBackgroundWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageHeight
        public /* bridge */ /* synthetic */ CallParticipantsQuery.BuilderForBackgroundWidth setImageHeight(Integer num) {
            setImageHeight(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForImageWidth
        public /* bridge */ /* synthetic */ CallParticipantsQuery.BuilderForImageHeight setImageWidth(Integer num) {
            setImageWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQuery.BuilderForUserIds
        public /* bridge */ /* synthetic */ CallParticipantsQuery.BuilderForImageWidth setUserIds(ImmutableList immutableList) {
            setUserIds((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static CallParticipantsQuery.BuilderForUserIds create() {
        return new Builder();
    }
}
