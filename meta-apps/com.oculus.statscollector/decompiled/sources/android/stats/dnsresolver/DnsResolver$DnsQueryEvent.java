package android.stats.dnsresolver;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class DnsResolver$DnsQueryEvent extends GeneratedMessageLite<DnsResolver$DnsQueryEvent, Builder> implements DnsResolver$DnsQueryEventOrBuilder {
    private static final DnsResolver$DnsQueryEvent DEFAULT_INSTANCE = new DnsResolver$DnsQueryEvent();
    private static volatile Parser<DnsResolver$DnsQueryEvent> PARSER;
    private int bitField0_;
    private int rcode_ = 0;
    private int type_ = 0;
    private int cacheHit_ = 0;
    private int ipVersion_ = 0;
    private int protocol_ = 0;
    private int retryTimes_ = 0;
    private int dnsServerIndex_ = 0;
    private boolean connected_ = false;
    private int latencyMicros_ = 0;

    private DnsResolver$DnsQueryEvent() {
    }

    public boolean hasRcode() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasType() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasCacheHit() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIpVersion() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasProtocol() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasRetryTimes() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasDnsServerIndex() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasConnected() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasLatencyMicros() {
        return (this.bitField0_ & 256) == 256;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.rcode_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.type_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.cacheHit_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.ipVersion_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.protocol_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.retryTimes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.dnsServerIndex_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeBool(8, this.connected_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.latencyMicros_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.rcode_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.type_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.cacheHit_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.ipVersion_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeEnumSize(5, this.protocol_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeInt32Size(6, this.retryTimes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt32Size(7, this.dnsServerIndex_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeBoolSize(8, this.connected_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeEnumSize += CodedOutputStream.computeInt32Size(9, this.latencyMicros_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<DnsResolver$DnsQueryEvent, Builder> implements DnsResolver$DnsQueryEventOrBuilder {
        /* synthetic */ Builder(DnsResolver$1 dnsResolver$1) {
            this();
        }

        private Builder() {
            super(DnsResolver$DnsQueryEvent.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        DnsResolver$1 dnsResolver$1 = null;
        switch (DnsResolver$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new DnsResolver$DnsQueryEvent();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(dnsResolver$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                DnsResolver$DnsQueryEvent dnsResolver$DnsQueryEvent = (DnsResolver$DnsQueryEvent) obj2;
                this.rcode_ = visitor.visitInt(hasRcode(), this.rcode_, dnsResolver$DnsQueryEvent.hasRcode(), dnsResolver$DnsQueryEvent.rcode_);
                this.type_ = visitor.visitInt(hasType(), this.type_, dnsResolver$DnsQueryEvent.hasType(), dnsResolver$DnsQueryEvent.type_);
                this.cacheHit_ = visitor.visitInt(hasCacheHit(), this.cacheHit_, dnsResolver$DnsQueryEvent.hasCacheHit(), dnsResolver$DnsQueryEvent.cacheHit_);
                this.ipVersion_ = visitor.visitInt(hasIpVersion(), this.ipVersion_, dnsResolver$DnsQueryEvent.hasIpVersion(), dnsResolver$DnsQueryEvent.ipVersion_);
                this.protocol_ = visitor.visitInt(hasProtocol(), this.protocol_, dnsResolver$DnsQueryEvent.hasProtocol(), dnsResolver$DnsQueryEvent.protocol_);
                this.retryTimes_ = visitor.visitInt(hasRetryTimes(), this.retryTimes_, dnsResolver$DnsQueryEvent.hasRetryTimes(), dnsResolver$DnsQueryEvent.retryTimes_);
                this.dnsServerIndex_ = visitor.visitInt(hasDnsServerIndex(), this.dnsServerIndex_, dnsResolver$DnsQueryEvent.hasDnsServerIndex(), dnsResolver$DnsQueryEvent.dnsServerIndex_);
                this.connected_ = visitor.visitBoolean(hasConnected(), this.connected_, dnsResolver$DnsQueryEvent.hasConnected(), dnsResolver$DnsQueryEvent.connected_);
                this.latencyMicros_ = visitor.visitInt(hasLatencyMicros(), this.latencyMicros_, dnsResolver$DnsQueryEvent.hasLatencyMicros(), dnsResolver$DnsQueryEvent.latencyMicros_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= dnsResolver$DnsQueryEvent.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (DnsResolver$NsRcode.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.rcode_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (DnsResolver$NsType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.type_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (DnsResolver$CacheStatus.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(3, readEnum3);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.cacheHit_ = readEnum3;
                                }
                            } else if (readTag == 32) {
                                int readEnum4 = codedInputStream.readEnum();
                                if (DnsResolver$IpVersion.forNumber(readEnum4) == null) {
                                    super.mergeVarintField(4, readEnum4);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.ipVersion_ = readEnum4;
                                }
                            } else if (readTag == 40) {
                                int readEnum5 = codedInputStream.readEnum();
                                if (DnsResolver$Protocol.forNumber(readEnum5) == null) {
                                    super.mergeVarintField(5, readEnum5);
                                } else {
                                    this.bitField0_ |= 16;
                                    this.protocol_ = readEnum5;
                                }
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.retryTimes_ = codedInputStream.readInt32();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.dnsServerIndex_ = codedInputStream.readInt32();
                            } else if (readTag == 64) {
                                this.bitField0_ |= 128;
                                this.connected_ = codedInputStream.readBool();
                            } else if (readTag != 72) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 256;
                                this.latencyMicros_ = codedInputStream.readInt32();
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
                    synchronized (DnsResolver$DnsQueryEvent.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Parser<DnsResolver$DnsQueryEvent> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
