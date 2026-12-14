package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$UsbDeviceAttached extends GeneratedMessageLite<AtomsProto$UsbDeviceAttached, Builder> implements AtomsProto$UsbDeviceAttachedOrBuilder {
    private static final AtomsProto$UsbDeviceAttached DEFAULT_INSTANCE = new AtomsProto$UsbDeviceAttached();
    private static volatile Parser<AtomsProto$UsbDeviceAttached> PARSER;
    private int bitField0_;
    private int vid_ = 0;
    private int pid_ = 0;
    private boolean hasAudio_ = false;
    private boolean hasHid_ = false;
    private boolean hasStorage_ = false;
    private int state_ = 0;
    private long lastConnectDurationMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$UsbDeviceAttached, Builder> implements AtomsProto$UsbDeviceAttachedOrBuilder {
        private Builder() {
            super(AtomsProto$UsbDeviceAttached.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        STATE_DISCONNECTED(0),
        STATE_CONNECTED(1);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.UsbDeviceAttached.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            if (i == 0) {
                return STATE_DISCONNECTED;
            }
            if (i != 1) {
                return null;
            }
            return STATE_CONNECTED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$UsbDeviceAttached() {
    }

    public static Parser<AtomsProto$UsbDeviceAttached> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$UsbDeviceAttached();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$UsbDeviceAttached atomsProto$UsbDeviceAttached = (AtomsProto$UsbDeviceAttached) obj2;
                this.vid_ = visitor.visitInt(hasVid(), this.vid_, atomsProto$UsbDeviceAttached.hasVid(), atomsProto$UsbDeviceAttached.vid_);
                this.pid_ = visitor.visitInt(hasPid(), this.pid_, atomsProto$UsbDeviceAttached.hasPid(), atomsProto$UsbDeviceAttached.pid_);
                this.hasAudio_ = visitor.visitBoolean(hasHasAudio(), this.hasAudio_, atomsProto$UsbDeviceAttached.hasHasAudio(), atomsProto$UsbDeviceAttached.hasAudio_);
                this.hasHid_ = visitor.visitBoolean(hasHasHid(), this.hasHid_, atomsProto$UsbDeviceAttached.hasHasHid(), atomsProto$UsbDeviceAttached.hasHid_);
                this.hasStorage_ = visitor.visitBoolean(hasHasStorage(), this.hasStorage_, atomsProto$UsbDeviceAttached.hasHasStorage(), atomsProto$UsbDeviceAttached.hasStorage_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$UsbDeviceAttached.hasState(), atomsProto$UsbDeviceAttached.state_);
                this.lastConnectDurationMillis_ = visitor.visitLong(hasLastConnectDurationMillis(), this.lastConnectDurationMillis_, atomsProto$UsbDeviceAttached.hasLastConnectDurationMillis(), atomsProto$UsbDeviceAttached.lastConnectDurationMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$UsbDeviceAttached.bitField0_;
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
                                this.vid_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.pid_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.hasAudio_ = codedInputStream.readBool();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.hasHid_ = codedInputStream.readBool();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.hasStorage_ = codedInputStream.readBool();
                            } else if (readTag == 48) {
                                int readEnum = codedInputStream.readEnum();
                                if (State.forNumber(readEnum) == null) {
                                    super.mergeVarintField(6, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.state_ = readEnum;
                                }
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.lastConnectDurationMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$UsbDeviceAttached.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.vid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.pid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeBoolSize(3, this.hasAudio_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeBoolSize(4, this.hasHid_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeBoolSize(5, this.hasStorage_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeEnumSize(6, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.lastConnectDurationMillis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasHasAudio() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasHasHid() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasHasStorage() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasLastConnectDurationMillis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasPid() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasState() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasVid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.vid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.pid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.hasAudio_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.hasHid_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.hasStorage_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.lastConnectDurationMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
