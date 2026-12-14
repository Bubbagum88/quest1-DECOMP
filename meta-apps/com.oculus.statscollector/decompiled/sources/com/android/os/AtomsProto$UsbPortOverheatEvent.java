package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$UsbPortOverheatEvent extends GeneratedMessageLite<AtomsProto$UsbPortOverheatEvent, Builder> implements AtomsProto$UsbPortOverheatEventOrBuilder {
    private static final AtomsProto$UsbPortOverheatEvent DEFAULT_INSTANCE = new AtomsProto$UsbPortOverheatEvent();
    private static volatile Parser<AtomsProto$UsbPortOverheatEvent> PARSER;
    private int bitField0_;
    private int plugTemperatureDeciC_ = 0;
    private int maxTemperatureDeciC_ = 0;
    private int timeToOverheatSecs_ = 0;
    private int timeToHysteresisSecs_ = 0;
    private int timeToInactiveSecs_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$UsbPortOverheatEvent, Builder> implements AtomsProto$UsbPortOverheatEventOrBuilder {
        private Builder() {
            super(AtomsProto$UsbPortOverheatEvent.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$UsbPortOverheatEvent() {
    }

    public static Parser<AtomsProto$UsbPortOverheatEvent> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$UsbPortOverheatEvent();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$UsbPortOverheatEvent atomsProto$UsbPortOverheatEvent = (AtomsProto$UsbPortOverheatEvent) obj2;
                this.plugTemperatureDeciC_ = visitor.visitInt(hasPlugTemperatureDeciC(), this.plugTemperatureDeciC_, atomsProto$UsbPortOverheatEvent.hasPlugTemperatureDeciC(), atomsProto$UsbPortOverheatEvent.plugTemperatureDeciC_);
                this.maxTemperatureDeciC_ = visitor.visitInt(hasMaxTemperatureDeciC(), this.maxTemperatureDeciC_, atomsProto$UsbPortOverheatEvent.hasMaxTemperatureDeciC(), atomsProto$UsbPortOverheatEvent.maxTemperatureDeciC_);
                this.timeToOverheatSecs_ = visitor.visitInt(hasTimeToOverheatSecs(), this.timeToOverheatSecs_, atomsProto$UsbPortOverheatEvent.hasTimeToOverheatSecs(), atomsProto$UsbPortOverheatEvent.timeToOverheatSecs_);
                this.timeToHysteresisSecs_ = visitor.visitInt(hasTimeToHysteresisSecs(), this.timeToHysteresisSecs_, atomsProto$UsbPortOverheatEvent.hasTimeToHysteresisSecs(), atomsProto$UsbPortOverheatEvent.timeToHysteresisSecs_);
                this.timeToInactiveSecs_ = visitor.visitInt(hasTimeToInactiveSecs(), this.timeToInactiveSecs_, atomsProto$UsbPortOverheatEvent.hasTimeToInactiveSecs(), atomsProto$UsbPortOverheatEvent.timeToInactiveSecs_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$UsbPortOverheatEvent.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.plugTemperatureDeciC_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.maxTemperatureDeciC_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.timeToOverheatSecs_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.timeToHysteresisSecs_ = codedInputStream.readInt32();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.timeToInactiveSecs_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$UsbPortOverheatEvent.class) {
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

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.plugTemperatureDeciC_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.maxTemperatureDeciC_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.timeToOverheatSecs_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.timeToHysteresisSecs_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.timeToInactiveSecs_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasMaxTemperatureDeciC() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasPlugTemperatureDeciC() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTimeToHysteresisSecs() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTimeToInactiveSecs() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasTimeToOverheatSecs() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.plugTemperatureDeciC_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.maxTemperatureDeciC_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.timeToOverheatSecs_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.timeToHysteresisSecs_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.timeToInactiveSecs_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
