package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.messengercall.ParticipantQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class ParticipantQueryImpl {
    public static final String QUERY_NAME = "ParticipantQuery";

    @GeneratedGraphQL
    public static final class Builder implements ParticipantQuery.Builder {
        public boolean isImageHeightSet;
        public boolean isImageWidthSet;
        public boolean isUserIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<ParticipantQueryResponse> build() {
            Preconditions.checkArgument(this.isUserIdSet);
            Preconditions.checkArgument(this.isImageWidthSet);
            Preconditions.checkArgument(this.isImageHeightSet);
            return C2IN.A00(this.mParams, ParticipantQueryResponseImpl.class, ParticipantQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.Builder, com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForImageHeight
        public Builder setImageHeight(Integer num) {
            this.mParams.A03("image_height", num);
            this.isImageHeightSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.Builder, com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForImageWidth
        public Builder setImageWidth(Integer num) {
            this.mParams.A03("image_width", num);
            this.isImageWidthSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.Builder, com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForUserId
        public Builder setUserId(String str) {
            this.mParams.A04("user_id", str);
            this.isUserIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isUserIdSet = false;
            this.isImageWidthSet = false;
            this.isImageHeightSet = false;
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.Builder, com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForImageHeight
        public /* bridge */ /* synthetic */ ParticipantQuery.Builder setImageHeight(Integer num) {
            setImageHeight(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.Builder, com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForImageWidth
        public /* bridge */ /* synthetic */ ParticipantQuery.Builder setImageWidth(Integer num) {
            setImageWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.Builder, com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForUserId
        public /* bridge */ /* synthetic */ ParticipantQuery.Builder setUserId(String str) {
            setUserId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForImageWidth
        public /* bridge */ /* synthetic */ ParticipantQuery.BuilderForImageHeight setImageWidth(Integer num) {
            setImageWidth(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.ParticipantQuery.BuilderForUserId
        public /* bridge */ /* synthetic */ ParticipantQuery.BuilderForImageWidth setUserId(String str) {
            setUserId(str);
            return this;
        }
    }

    public static ParticipantQuery.BuilderForUserId create() {
        return new Builder();
    }
}
