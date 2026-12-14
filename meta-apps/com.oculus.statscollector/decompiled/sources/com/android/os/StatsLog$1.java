package com.android.os;

import com.android.os.StatsLog$DimensionsValue;
import com.android.os.StatsLog$StatsLogReport;
import com.android.os.StatsLog$ValueBucketInfo;
import com.google.protobuf.GeneratedMessageLite;

/* loaded from: classes.dex */
/* synthetic */ class StatsLog$1 {
    static final /* synthetic */ int[] $SwitchMap$com$android$os$StatsLog$AlertTriggerDetails$ValueCase = new int[StatsLog$AlertTriggerDetails$ValueCase.values().length];
    static final /* synthetic */ int[] $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase;
    static final /* synthetic */ int[] $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase;
    static final /* synthetic */ int[] $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$SingleValueCase;
    static final /* synthetic */ int[] $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$Value$ValueCase;
    static final /* synthetic */ int[] $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke;

    static {
        try {
            $SwitchMap$com$android$os$StatsLog$AlertTriggerDetails$ValueCase[StatsLog$AlertTriggerDetails$ValueCase.TRIGGER_METRIC.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$AlertTriggerDetails$ValueCase[StatsLog$AlertTriggerDetails$ValueCase.TRIGGER_EVENT.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$AlertTriggerDetails$ValueCase[StatsLog$AlertTriggerDetails$ValueCase.VALUE_NOT_SET.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase = new int[StatsLog$StatsLogReport.DataCase.values().length];
        try {
            $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase[StatsLog$StatsLogReport.DataCase.EVENT_METRICS.ordinal()] = 1;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase[StatsLog$StatsLogReport.DataCase.COUNT_METRICS.ordinal()] = 2;
        } catch (NoSuchFieldError unused5) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase[StatsLog$StatsLogReport.DataCase.DURATION_METRICS.ordinal()] = 3;
        } catch (NoSuchFieldError unused6) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase[StatsLog$StatsLogReport.DataCase.VALUE_METRICS.ordinal()] = 4;
        } catch (NoSuchFieldError unused7) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase[StatsLog$StatsLogReport.DataCase.GAUGE_METRICS.ordinal()] = 5;
        } catch (NoSuchFieldError unused8) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$StatsLogReport$DataCase[StatsLog$StatsLogReport.DataCase.DATA_NOT_SET.ordinal()] = 6;
        } catch (NoSuchFieldError unused9) {
        }
        $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$SingleValueCase = new int[StatsLog$ValueBucketInfo.SingleValueCase.values().length];
        try {
            $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$SingleValueCase[StatsLog$ValueBucketInfo.SingleValueCase.VALUE_LONG.ordinal()] = 1;
        } catch (NoSuchFieldError unused10) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$SingleValueCase[StatsLog$ValueBucketInfo.SingleValueCase.VALUE_DOUBLE.ordinal()] = 2;
        } catch (NoSuchFieldError unused11) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$SingleValueCase[StatsLog$ValueBucketInfo.SingleValueCase.SINGLEVALUE_NOT_SET.ordinal()] = 3;
        } catch (NoSuchFieldError unused12) {
        }
        $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$Value$ValueCase = new int[StatsLog$ValueBucketInfo.Value.ValueCase.values().length];
        try {
            $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$Value$ValueCase[StatsLog$ValueBucketInfo.Value.ValueCase.VALUE_LONG.ordinal()] = 1;
        } catch (NoSuchFieldError unused13) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$Value$ValueCase[StatsLog$ValueBucketInfo.Value.ValueCase.VALUE_DOUBLE.ordinal()] = 2;
        } catch (NoSuchFieldError unused14) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$ValueBucketInfo$Value$ValueCase[StatsLog$ValueBucketInfo.Value.ValueCase.VALUE_NOT_SET.ordinal()] = 3;
        } catch (NoSuchFieldError unused15) {
        }
        $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke = new int[GeneratedMessageLite.MethodToInvoke.values().length];
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_MUTABLE_INSTANCE.ordinal()] = 1;
        } catch (NoSuchFieldError unused16) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.IS_INITIALIZED.ordinal()] = 2;
        } catch (NoSuchFieldError unused17) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MAKE_IMMUTABLE.ordinal()] = 3;
        } catch (NoSuchFieldError unused18) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_BUILDER.ordinal()] = 4;
        } catch (NoSuchFieldError unused19) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.VISIT.ordinal()] = 5;
        } catch (NoSuchFieldError unused20) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MERGE_FROM_STREAM.ordinal()] = 6;
        } catch (NoSuchFieldError unused21) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_DEFAULT_INSTANCE.ordinal()] = 7;
        } catch (NoSuchFieldError unused22) {
        }
        try {
            $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_PARSER.ordinal()] = 8;
        } catch (NoSuchFieldError unused23) {
        }
        $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase = new int[StatsLog$DimensionsValue.ValueCase.values().length];
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_STR.ordinal()] = 1;
        } catch (NoSuchFieldError unused24) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_INT.ordinal()] = 2;
        } catch (NoSuchFieldError unused25) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_LONG.ordinal()] = 3;
        } catch (NoSuchFieldError unused26) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_BOOL.ordinal()] = 4;
        } catch (NoSuchFieldError unused27) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_FLOAT.ordinal()] = 5;
        } catch (NoSuchFieldError unused28) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_TUPLE.ordinal()] = 6;
        } catch (NoSuchFieldError unused29) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_STR_HASH.ordinal()] = 7;
        } catch (NoSuchFieldError unused30) {
        }
        try {
            $SwitchMap$com$android$os$StatsLog$DimensionsValue$ValueCase[StatsLog$DimensionsValue.ValueCase.VALUE_NOT_SET.ordinal()] = 8;
        } catch (NoSuchFieldError unused31) {
        }
    }
}
