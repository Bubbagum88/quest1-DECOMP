package com.android.internal.os;

import com.android.internal.os.StatsdConfigProto$AtomMatcher;
import com.android.internal.os.StatsdConfigProto$FieldValueMatcher;
import com.android.internal.os.StatsdConfigProto$Predicate;
import com.android.internal.os.StatsdConfigProto$Subscription;
import com.google.protobuf.GeneratedMessageLite;

/* loaded from: classes.dex */
/* synthetic */ class StatsdConfigProto$1 {
    static final /* synthetic */ int[] $SwitchMap$com$android$internal$os$StatsdConfigProto$AtomMatcher$ContentsCase;
    static final /* synthetic */ int[] $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase;
    static final /* synthetic */ int[] $SwitchMap$com$android$internal$os$StatsdConfigProto$Predicate$ContentsCase;
    static final /* synthetic */ int[] $SwitchMap$com$android$internal$os$StatsdConfigProto$Subscription$SubscriberInformationCase = new int[StatsdConfigProto$Subscription.SubscriberInformationCase.values().length];
    static final /* synthetic */ int[] $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke;

    static {
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Subscription$SubscriberInformationCase[StatsdConfigProto$Subscription.SubscriberInformationCase.INCIDENTD_DETAILS.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Subscription$SubscriberInformationCase[StatsdConfigProto$Subscription.SubscriberInformationCase.PERFETTO_DETAILS.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Subscription$SubscriberInformationCase[StatsdConfigProto$Subscription.SubscriberInformationCase.BROADCAST_SUBSCRIBER_DETAILS.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Subscription$SubscriberInformationCase[StatsdConfigProto$Subscription.SubscriberInformationCase.PERFPROFD_DETAILS.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Subscription$SubscriberInformationCase[StatsdConfigProto$Subscription.SubscriberInformationCase.SUBSCRIBERINFORMATION_NOT_SET.ordinal()] = 5;
        } catch (NoSuchFieldError unused5) {
        }
        $SwitchMap$com$android$internal$os$StatsdConfigProto$Predicate$ContentsCase = new int[StatsdConfigProto$Predicate.ContentsCase.values().length];
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Predicate$ContentsCase[StatsdConfigProto$Predicate.ContentsCase.SIMPLE_PREDICATE.ordinal()] = 1;
        } catch (NoSuchFieldError unused6) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Predicate$ContentsCase[StatsdConfigProto$Predicate.ContentsCase.COMBINATION.ordinal()] = 2;
        } catch (NoSuchFieldError unused7) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$Predicate$ContentsCase[StatsdConfigProto$Predicate.ContentsCase.CONTENTS_NOT_SET.ordinal()] = 3;
        } catch (NoSuchFieldError unused8) {
        }
        $SwitchMap$com$android$internal$os$StatsdConfigProto$AtomMatcher$ContentsCase = new int[StatsdConfigProto$AtomMatcher.ContentsCase.values().length];
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$AtomMatcher$ContentsCase[StatsdConfigProto$AtomMatcher.ContentsCase.SIMPLE_ATOM_MATCHER.ordinal()] = 1;
        } catch (NoSuchFieldError unused9) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$AtomMatcher$ContentsCase[StatsdConfigProto$AtomMatcher.ContentsCase.COMBINATION.ordinal()] = 2;
        } catch (NoSuchFieldError unused10) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$AtomMatcher$ContentsCase[StatsdConfigProto$AtomMatcher.ContentsCase.CONTENTS_NOT_SET.ordinal()] = 3;
        } catch (NoSuchFieldError unused11) {
        }
        $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase = new int[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.values().length];
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.EQ_BOOL.ordinal()] = 1;
        } catch (NoSuchFieldError unused12) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.EQ_STRING.ordinal()] = 2;
        } catch (NoSuchFieldError unused13) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.EQ_INT.ordinal()] = 3;
        } catch (NoSuchFieldError unused14) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.LT_INT.ordinal()] = 4;
        } catch (NoSuchFieldError unused15) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.GT_INT.ordinal()] = 5;
        } catch (NoSuchFieldError unused16) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.LT_FLOAT.ordinal()] = 6;
        } catch (NoSuchFieldError unused17) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.GT_FLOAT.ordinal()] = 7;
        } catch (NoSuchFieldError unused18) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.LTE_INT.ordinal()] = 8;
        } catch (NoSuchFieldError unused19) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.GTE_INT.ordinal()] = 9;
        } catch (NoSuchFieldError unused20) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.MATCHES_TUPLE.ordinal()] = 10;
        } catch (NoSuchFieldError unused21) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.EQ_ANY_STRING.ordinal()] = 11;
        } catch (NoSuchFieldError unused22) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.NEQ_ANY_STRING.ordinal()] = 12;
        } catch (NoSuchFieldError unused23) {
        }
        try {
            $SwitchMap$com$android$internal$os$StatsdConfigProto$FieldValueMatcher$ValueMatcherCase[StatsdConfigProto$FieldValueMatcher.ValueMatcherCase.VALUEMATCHER_NOT_SET.ordinal()] = 13;
        } catch (NoSuchFieldError unused24) {
        }
        $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke = new int[GeneratedMessageLite.MethodToInvoke.values().length];
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_MUTABLE_INSTANCE.ordinal()] = 1;
        } catch (NoSuchFieldError unused25) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.IS_INITIALIZED.ordinal()] = 2;
        } catch (NoSuchFieldError unused26) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MAKE_IMMUTABLE.ordinal()] = 3;
        } catch (NoSuchFieldError unused27) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_BUILDER.ordinal()] = 4;
        } catch (NoSuchFieldError unused28) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.VISIT.ordinal()] = 5;
        } catch (NoSuchFieldError unused29) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MERGE_FROM_STREAM.ordinal()] = 6;
        } catch (NoSuchFieldError unused30) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_DEFAULT_INSTANCE.ordinal()] = 7;
        } catch (NoSuchFieldError unused31) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_PARSER.ordinal()] = 8;
        } catch (NoSuchFieldError unused32) {
        }
    }
}
