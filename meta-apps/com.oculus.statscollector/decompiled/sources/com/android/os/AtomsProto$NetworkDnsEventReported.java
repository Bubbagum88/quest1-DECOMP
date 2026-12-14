package com.android.os;

import android.stats.dnsresolver.DnsResolver$DnsQueryEvents;
import android.stats.dnsresolver.DnsResolver$EventType;
import android.stats.dnsresolver.DnsResolver$NetworkType;
import android.stats.dnsresolver.DnsResolver$PrivateDnsModes;
import android.stats.dnsresolver.DnsResolver$ReturnCode;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$NetworkDnsEventReported extends GeneratedMessageLite<AtomsProto$NetworkDnsEventReported, Builder> implements AtomsProto$NetworkDnsEventReportedOrBuilder {
    private static final AtomsProto$NetworkDnsEventReported DEFAULT_INSTANCE = new AtomsProto$NetworkDnsEventReported();
    private static volatile Parser<AtomsProto$NetworkDnsEventReported> PARSER;
    private int bitField0_;
    private DnsResolver$DnsQueryEvents dnsQueryEvents_;
    private int eventType_ = 0;
    private int returnCode_ = 0;
    private int latencyMicros_ = 0;
    private int hintsAiFlags_ = 0;
    private int resNsendFlags_ = 0;
    private int networkType_ = 0;
    private int privateDnsModes_ = 0;
    private int samplingRateDenom_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NetworkDnsEventReported, Builder> implements AtomsProto$NetworkDnsEventReportedOrBuilder {
        private Builder() {
            super(AtomsProto$NetworkDnsEventReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NetworkDnsEventReported() {
    }

    public static Parser<AtomsProto$NetworkDnsEventReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NetworkDnsEventReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$NetworkDnsEventReported atomsProto$NetworkDnsEventReported = (AtomsProto$NetworkDnsEventReported) obj2;
                this.eventType_ = visitor.visitInt(hasEventType(), this.eventType_, atomsProto$NetworkDnsEventReported.hasEventType(), atomsProto$NetworkDnsEventReported.eventType_);
                this.returnCode_ = visitor.visitInt(hasReturnCode(), this.returnCode_, atomsProto$NetworkDnsEventReported.hasReturnCode(), atomsProto$NetworkDnsEventReported.returnCode_);
                this.latencyMicros_ = visitor.visitInt(hasLatencyMicros(), this.latencyMicros_, atomsProto$NetworkDnsEventReported.hasLatencyMicros(), atomsProto$NetworkDnsEventReported.latencyMicros_);
                this.hintsAiFlags_ = visitor.visitInt(hasHintsAiFlags(), this.hintsAiFlags_, atomsProto$NetworkDnsEventReported.hasHintsAiFlags(), atomsProto$NetworkDnsEventReported.hintsAiFlags_);
                this.resNsendFlags_ = visitor.visitInt(hasResNsendFlags(), this.resNsendFlags_, atomsProto$NetworkDnsEventReported.hasResNsendFlags(), atomsProto$NetworkDnsEventReported.resNsendFlags_);
                this.networkType_ = visitor.visitInt(hasNetworkType(), this.networkType_, atomsProto$NetworkDnsEventReported.hasNetworkType(), atomsProto$NetworkDnsEventReported.networkType_);
                this.privateDnsModes_ = visitor.visitInt(hasPrivateDnsModes(), this.privateDnsModes_, atomsProto$NetworkDnsEventReported.hasPrivateDnsModes(), atomsProto$NetworkDnsEventReported.privateDnsModes_);
                this.dnsQueryEvents_ = (DnsResolver$DnsQueryEvents) visitor.visitMessage(this.dnsQueryEvents_, atomsProto$NetworkDnsEventReported.dnsQueryEvents_);
                this.samplingRateDenom_ = visitor.visitInt(hasSamplingRateDenom(), this.samplingRateDenom_, atomsProto$NetworkDnsEventReported.hasSamplingRateDenom(), atomsProto$NetworkDnsEventReported.samplingRateDenom_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$NetworkDnsEventReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (DnsResolver$EventType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.eventType_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (DnsResolver$ReturnCode.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.returnCode_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.latencyMicros_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.hintsAiFlags_ = codedInputStream.readInt32();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.resNsendFlags_ = codedInputStream.readInt32();
                            } else if (readTag == 48) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (DnsResolver$NetworkType.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(6, readEnum3);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.networkType_ = readEnum3;
                                }
                            } else if (readTag == 56) {
                                int readEnum4 = codedInputStream.readEnum();
                                if (DnsResolver$PrivateDnsModes.forNumber(readEnum4) == null) {
                                    super.mergeVarintField(7, readEnum4);
                                } else {
                                    this.bitField0_ |= 64;
                                    this.privateDnsModes_ = readEnum4;
                                }
                            } else if (readTag == 66) {
                                DnsResolver$DnsQueryEvents.Builder builder = (this.bitField0_ & 128) == 128 ? this.dnsQueryEvents_.toBuilder() : null;
                                this.dnsQueryEvents_ = (DnsResolver$DnsQueryEvents) codedInputStream.readMessage(DnsResolver$DnsQueryEvents.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((DnsResolver$DnsQueryEvents.Builder) this.dnsQueryEvents_);
                                    this.dnsQueryEvents_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 128;
                            } else if (readTag == 72) {
                                this.bitField0_ |= 256;
                                this.samplingRateDenom_ = codedInputStream.readInt32();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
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
                    synchronized (AtomsProto$NetworkDnsEventReported.class) {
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

    public DnsResolver$DnsQueryEvents getDnsQueryEvents() {
        DnsResolver$DnsQueryEvents dnsResolver$DnsQueryEvents = this.dnsQueryEvents_;
        return dnsResolver$DnsQueryEvents == null ? DnsResolver$DnsQueryEvents.getDefaultInstance() : dnsResolver$DnsQueryEvents;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.eventType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.returnCode_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.latencyMicros_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeInt32Size(4, this.hintsAiFlags_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeInt32Size(5, this.resNsendFlags_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeEnumSize(6, this.networkType_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeEnumSize(7, this.privateDnsModes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeMessageSize(8, getDnsQueryEvents());
        }
        if ((this.bitField0_ & 256) == 256) {
            computeEnumSize += CodedOutputStream.computeInt32Size(9, this.samplingRateDenom_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasEventType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasHintsAiFlags() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasLatencyMicros() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasNetworkType() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasPrivateDnsModes() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasResNsendFlags() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasReturnCode() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSamplingRateDenom() {
        return (this.bitField0_ & 256) == 256;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.eventType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.returnCode_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.latencyMicros_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.hintsAiFlags_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.resNsendFlags_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.networkType_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeEnum(7, this.privateDnsModes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeMessage(8, getDnsQueryEvents());
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.samplingRateDenom_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
