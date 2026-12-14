package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$PacketWakeupOccurred extends GeneratedMessageLite<AtomsProto$PacketWakeupOccurred, Builder> implements AtomsProto$PacketWakeupOccurredOrBuilder {
    private static final AtomsProto$PacketWakeupOccurred DEFAULT_INSTANCE = new AtomsProto$PacketWakeupOccurred();
    private static volatile Parser<AtomsProto$PacketWakeupOccurred> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String iface_ = "";
    private int ethertype_ = 0;
    private String destinationHardwareAddress_ = "";
    private String sourceIp_ = "";
    private String destinationIp_ = "";
    private int ipNextHeader_ = 0;
    private int sourcePort_ = 0;
    private int destinationPort_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PacketWakeupOccurred, Builder> implements AtomsProto$PacketWakeupOccurredOrBuilder {
        private Builder() {
            super(AtomsProto$PacketWakeupOccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PacketWakeupOccurred() {
    }

    public static Parser<AtomsProto$PacketWakeupOccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PacketWakeupOccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PacketWakeupOccurred atomsProto$PacketWakeupOccurred = (AtomsProto$PacketWakeupOccurred) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$PacketWakeupOccurred.hasUid(), atomsProto$PacketWakeupOccurred.uid_);
                this.iface_ = visitor.visitString(hasIface(), this.iface_, atomsProto$PacketWakeupOccurred.hasIface(), atomsProto$PacketWakeupOccurred.iface_);
                this.ethertype_ = visitor.visitInt(hasEthertype(), this.ethertype_, atomsProto$PacketWakeupOccurred.hasEthertype(), atomsProto$PacketWakeupOccurred.ethertype_);
                this.destinationHardwareAddress_ = visitor.visitString(hasDestinationHardwareAddress(), this.destinationHardwareAddress_, atomsProto$PacketWakeupOccurred.hasDestinationHardwareAddress(), atomsProto$PacketWakeupOccurred.destinationHardwareAddress_);
                this.sourceIp_ = visitor.visitString(hasSourceIp(), this.sourceIp_, atomsProto$PacketWakeupOccurred.hasSourceIp(), atomsProto$PacketWakeupOccurred.sourceIp_);
                this.destinationIp_ = visitor.visitString(hasDestinationIp(), this.destinationIp_, atomsProto$PacketWakeupOccurred.hasDestinationIp(), atomsProto$PacketWakeupOccurred.destinationIp_);
                this.ipNextHeader_ = visitor.visitInt(hasIpNextHeader(), this.ipNextHeader_, atomsProto$PacketWakeupOccurred.hasIpNextHeader(), atomsProto$PacketWakeupOccurred.ipNextHeader_);
                this.sourcePort_ = visitor.visitInt(hasSourcePort(), this.sourcePort_, atomsProto$PacketWakeupOccurred.hasSourcePort(), atomsProto$PacketWakeupOccurred.sourcePort_);
                this.destinationPort_ = visitor.visitInt(hasDestinationPort(), this.destinationPort_, atomsProto$PacketWakeupOccurred.hasDestinationPort(), atomsProto$PacketWakeupOccurred.destinationPort_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PacketWakeupOccurred.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.uid_ = codedInputStream.readInt32();
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.iface_ = readString;
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.ethertype_ = codedInputStream.readInt32();
                                } else if (readTag == 34) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 8;
                                    this.destinationHardwareAddress_ = readString2;
                                } else if (readTag == 42) {
                                    String readString3 = codedInputStream.readString();
                                    this.bitField0_ |= 16;
                                    this.sourceIp_ = readString3;
                                } else if (readTag == 50) {
                                    String readString4 = codedInputStream.readString();
                                    this.bitField0_ |= 32;
                                    this.destinationIp_ = readString4;
                                } else if (readTag == 56) {
                                    this.bitField0_ |= 64;
                                    this.ipNextHeader_ = codedInputStream.readInt32();
                                } else if (readTag == 64) {
                                    this.bitField0_ |= 128;
                                    this.sourcePort_ = codedInputStream.readInt32();
                                } else if (readTag == 72) {
                                    this.bitField0_ |= 256;
                                    this.destinationPort_ = codedInputStream.readInt32();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$PacketWakeupOccurred.class) {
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

    public String getDestinationHardwareAddress() {
        return this.destinationHardwareAddress_;
    }

    public String getDestinationIp() {
        return this.destinationIp_;
    }

    public String getIface() {
        return this.iface_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getIface());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.ethertype_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getDestinationHardwareAddress());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeStringSize(5, getSourceIp());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeStringSize(6, getDestinationIp());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.ipNextHeader_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt32Size(8, this.sourcePort_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt32Size(9, this.destinationPort_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSourceIp() {
        return this.sourceIp_;
    }

    public boolean hasDestinationHardwareAddress() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasDestinationIp() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasDestinationPort() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasEthertype() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIface() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasIpNextHeader() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasSourceIp() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasSourcePort() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getIface());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.ethertype_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getDestinationHardwareAddress());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getSourceIp());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeString(6, getDestinationIp());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.ipNextHeader_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.sourcePort_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.destinationPort_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
