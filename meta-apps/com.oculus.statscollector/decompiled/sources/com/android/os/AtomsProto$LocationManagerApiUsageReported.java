package com.android.os;

import android.stats.location.LocationStatsEnums$ActivityImportance;
import android.stats.location.LocationStatsEnums$CallbackType;
import android.stats.location.LocationStatsEnums$ExpirationBucket;
import android.stats.location.LocationStatsEnums$GeofenceRadiusBucket;
import android.stats.location.LocationStatsEnums$LocationManagerServiceApi;
import android.stats.location.LocationStatsEnums$LocationRequestIntervalBucket;
import android.stats.location.LocationStatsEnums$LocationRequestQuality;
import android.stats.location.LocationStatsEnums$ProviderType;
import android.stats.location.LocationStatsEnums$SmallestDisplacementBucket;
import android.stats.location.LocationStatsEnums$UsageState;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$LocationManagerApiUsageReported extends GeneratedMessageLite<AtomsProto$LocationManagerApiUsageReported, Builder> implements AtomsProto$LocationManagerApiUsageReportedOrBuilder {
    private static final AtomsProto$LocationManagerApiUsageReported DEFAULT_INSTANCE = new AtomsProto$LocationManagerApiUsageReported();
    private static volatile Parser<AtomsProto$LocationManagerApiUsageReported> PARSER;
    private int bitField0_;
    private int state_ = 0;
    private int apiInUse_ = 0;
    private String callingPackageName_ = "";
    private int provider_ = 0;
    private int quality_ = 0;
    private int bucketizedInterval_ = 0;
    private int bucketizedSmallestDisplacement_ = 0;
    private long numUpdates_ = 0;
    private int bucketizedExpireIn_ = 0;
    private int callbackType_ = 0;
    private int bucketizedRadius_ = 0;
    private int activiyImportance_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$LocationManagerApiUsageReported, Builder> implements AtomsProto$LocationManagerApiUsageReportedOrBuilder {
        private Builder() {
            super(AtomsProto$LocationManagerApiUsageReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$LocationManagerApiUsageReported() {
    }

    public static Parser<AtomsProto$LocationManagerApiUsageReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        int readEnum;
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$LocationManagerApiUsageReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$LocationManagerApiUsageReported atomsProto$LocationManagerApiUsageReported = (AtomsProto$LocationManagerApiUsageReported) obj2;
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$LocationManagerApiUsageReported.hasState(), atomsProto$LocationManagerApiUsageReported.state_);
                this.apiInUse_ = visitor.visitInt(hasApiInUse(), this.apiInUse_, atomsProto$LocationManagerApiUsageReported.hasApiInUse(), atomsProto$LocationManagerApiUsageReported.apiInUse_);
                this.callingPackageName_ = visitor.visitString(hasCallingPackageName(), this.callingPackageName_, atomsProto$LocationManagerApiUsageReported.hasCallingPackageName(), atomsProto$LocationManagerApiUsageReported.callingPackageName_);
                this.provider_ = visitor.visitInt(hasProvider(), this.provider_, atomsProto$LocationManagerApiUsageReported.hasProvider(), atomsProto$LocationManagerApiUsageReported.provider_);
                this.quality_ = visitor.visitInt(hasQuality(), this.quality_, atomsProto$LocationManagerApiUsageReported.hasQuality(), atomsProto$LocationManagerApiUsageReported.quality_);
                this.bucketizedInterval_ = visitor.visitInt(hasBucketizedInterval(), this.bucketizedInterval_, atomsProto$LocationManagerApiUsageReported.hasBucketizedInterval(), atomsProto$LocationManagerApiUsageReported.bucketizedInterval_);
                this.bucketizedSmallestDisplacement_ = visitor.visitInt(hasBucketizedSmallestDisplacement(), this.bucketizedSmallestDisplacement_, atomsProto$LocationManagerApiUsageReported.hasBucketizedSmallestDisplacement(), atomsProto$LocationManagerApiUsageReported.bucketizedSmallestDisplacement_);
                this.numUpdates_ = visitor.visitLong(hasNumUpdates(), this.numUpdates_, atomsProto$LocationManagerApiUsageReported.hasNumUpdates(), atomsProto$LocationManagerApiUsageReported.numUpdates_);
                this.bucketizedExpireIn_ = visitor.visitInt(hasBucketizedExpireIn(), this.bucketizedExpireIn_, atomsProto$LocationManagerApiUsageReported.hasBucketizedExpireIn(), atomsProto$LocationManagerApiUsageReported.bucketizedExpireIn_);
                this.callbackType_ = visitor.visitInt(hasCallbackType(), this.callbackType_, atomsProto$LocationManagerApiUsageReported.hasCallbackType(), atomsProto$LocationManagerApiUsageReported.callbackType_);
                this.bucketizedRadius_ = visitor.visitInt(hasBucketizedRadius(), this.bucketizedRadius_, atomsProto$LocationManagerApiUsageReported.hasBucketizedRadius(), atomsProto$LocationManagerApiUsageReported.bucketizedRadius_);
                this.activiyImportance_ = visitor.visitInt(hasActiviyImportance(), this.activiyImportance_, atomsProto$LocationManagerApiUsageReported.hasActiviyImportance(), atomsProto$LocationManagerApiUsageReported.activiyImportance_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$LocationManagerApiUsageReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        int i = 1;
                        switch (readTag) {
                            case 0:
                                z = true;
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                readEnum = codedInputStream.readEnum();
                                if (LocationStatsEnums$UsageState.forNumber(readEnum) == null) {
                                    super.mergeVarintField(i, readEnum);
                                } else {
                                    this.bitField0_ |= 1;
                                    this.state_ = readEnum;
                                }
                            case 16:
                                readEnum = codedInputStream.readEnum();
                                i = 2;
                                if (LocationStatsEnums$LocationManagerServiceApi.forNumber(readEnum) == null) {
                                    super.mergeVarintField(i, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.apiInUse_ = readEnum;
                                }
                            case 26:
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 4 | this.bitField0_;
                                this.callingPackageName_ = readString;
                            case 32:
                                int readEnum2 = codedInputStream.readEnum();
                                if (LocationStatsEnums$ProviderType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(4, readEnum2);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.provider_ = readEnum2;
                                }
                            case 40:
                                int readEnum3 = codedInputStream.readEnum();
                                if (LocationStatsEnums$LocationRequestQuality.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(5, readEnum3);
                                } else {
                                    this.bitField0_ |= 16;
                                    this.quality_ = readEnum3;
                                }
                            case 48:
                                int readEnum4 = codedInputStream.readEnum();
                                if (LocationStatsEnums$LocationRequestIntervalBucket.forNumber(readEnum4) == null) {
                                    super.mergeVarintField(6, readEnum4);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.bucketizedInterval_ = readEnum4;
                                }
                            case 56:
                                int readEnum5 = codedInputStream.readEnum();
                                if (LocationStatsEnums$SmallestDisplacementBucket.forNumber(readEnum5) == null) {
                                    super.mergeVarintField(7, readEnum5);
                                } else {
                                    this.bitField0_ |= 64;
                                    this.bucketizedSmallestDisplacement_ = readEnum5;
                                }
                            case 64:
                                this.bitField0_ |= 128;
                                this.numUpdates_ = codedInputStream.readInt64();
                            case 72:
                                int readEnum6 = codedInputStream.readEnum();
                                if (LocationStatsEnums$ExpirationBucket.forNumber(readEnum6) == null) {
                                    super.mergeVarintField(9, readEnum6);
                                } else {
                                    this.bitField0_ |= 256;
                                    this.bucketizedExpireIn_ = readEnum6;
                                }
                            case 80:
                                int readEnum7 = codedInputStream.readEnum();
                                if (LocationStatsEnums$CallbackType.forNumber(readEnum7) == null) {
                                    super.mergeVarintField(10, readEnum7);
                                } else {
                                    this.bitField0_ |= 512;
                                    this.callbackType_ = readEnum7;
                                }
                            case 88:
                                int readEnum8 = codedInputStream.readEnum();
                                if (LocationStatsEnums$GeofenceRadiusBucket.forNumber(readEnum8) == null) {
                                    super.mergeVarintField(11, readEnum8);
                                } else {
                                    this.bitField0_ |= 1024;
                                    this.bucketizedRadius_ = readEnum8;
                                }
                            case 96:
                                int readEnum9 = codedInputStream.readEnum();
                                if (LocationStatsEnums$ActivityImportance.forNumber(readEnum9) == null) {
                                    super.mergeVarintField(12, readEnum9);
                                } else {
                                    this.bitField0_ |= 2048;
                                    this.activiyImportance_ = readEnum9;
                                }
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    z = true;
                                }
                        }
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$LocationManagerApiUsageReported.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    public String getCallingPackageName() {
        return this.callingPackageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.state_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.apiInUse_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeStringSize(3, getCallingPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.provider_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeEnumSize(5, this.quality_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeEnumSize(6, this.bucketizedInterval_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeEnumSize(7, this.bucketizedSmallestDisplacement_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeInt64Size(8, this.numUpdates_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeEnumSize += CodedOutputStream.computeEnumSize(9, this.bucketizedExpireIn_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeEnumSize += CodedOutputStream.computeEnumSize(10, this.callbackType_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeEnumSize += CodedOutputStream.computeEnumSize(11, this.bucketizedRadius_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeEnumSize += CodedOutputStream.computeEnumSize(12, this.activiyImportance_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasActiviyImportance() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasApiInUse() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasBucketizedExpireIn() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasBucketizedInterval() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasBucketizedRadius() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasBucketizedSmallestDisplacement() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasCallbackType() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasCallingPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasNumUpdates() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasProvider() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasQuality() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasState() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.state_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.apiInUse_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getCallingPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.provider_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.quality_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.bucketizedInterval_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeEnum(7, this.bucketizedSmallestDisplacement_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.numUpdates_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeEnum(9, this.bucketizedExpireIn_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeEnum(10, this.callbackType_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeEnum(11, this.bucketizedRadius_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeEnum(12, this.activiyImportance_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
