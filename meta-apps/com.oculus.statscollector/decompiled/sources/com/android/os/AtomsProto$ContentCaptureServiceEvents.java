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
public final class AtomsProto$ContentCaptureServiceEvents extends GeneratedMessageLite<AtomsProto$ContentCaptureServiceEvents, Builder> implements AtomsProto$ContentCaptureServiceEventsOrBuilder {
    private static final AtomsProto$ContentCaptureServiceEvents DEFAULT_INSTANCE = new AtomsProto$ContentCaptureServiceEvents();
    private static volatile Parser<AtomsProto$ContentCaptureServiceEvents> PARSER;
    private int bitField0_;
    private int event_ = 0;
    private String serviceInfo_ = "";
    private String targetInfo_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ContentCaptureServiceEvents, Builder> implements AtomsProto$ContentCaptureServiceEventsOrBuilder {
        private Builder() {
            super(AtomsProto$ContentCaptureServiceEvents.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Event implements Internal.EnumLite {
        UNKNOWN(0),
        ON_CONNECTED(1),
        ON_DISCONNECTED(2),
        SET_WHITELIST(3),
        SET_DISABLED(4),
        ON_USER_DATA_REMOVED(5);

        private static final Internal.EnumLiteMap<Event> internalValueMap = new Internal.EnumLiteMap<Event>() { // from class: com.android.os.AtomsProto.ContentCaptureServiceEvents.Event.1
        };
        private final int value;

        Event(int i) {
            this.value = i;
        }

        public static Event forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return ON_CONNECTED;
            }
            if (i == 2) {
                return ON_DISCONNECTED;
            }
            if (i == 3) {
                return SET_WHITELIST;
            }
            if (i == 4) {
                return SET_DISABLED;
            }
            if (i != 5) {
                return null;
            }
            return ON_USER_DATA_REMOVED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ContentCaptureServiceEvents() {
    }

    public static Parser<AtomsProto$ContentCaptureServiceEvents> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ContentCaptureServiceEvents();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ContentCaptureServiceEvents atomsProto$ContentCaptureServiceEvents = (AtomsProto$ContentCaptureServiceEvents) obj2;
                this.event_ = visitor.visitInt(hasEvent(), this.event_, atomsProto$ContentCaptureServiceEvents.hasEvent(), atomsProto$ContentCaptureServiceEvents.event_);
                this.serviceInfo_ = visitor.visitString(hasServiceInfo(), this.serviceInfo_, atomsProto$ContentCaptureServiceEvents.hasServiceInfo(), atomsProto$ContentCaptureServiceEvents.serviceInfo_);
                this.targetInfo_ = visitor.visitString(hasTargetInfo(), this.targetInfo_, atomsProto$ContentCaptureServiceEvents.hasTargetInfo(), atomsProto$ContentCaptureServiceEvents.targetInfo_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ContentCaptureServiceEvents.bitField0_;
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
                                    int readEnum = codedInputStream.readEnum();
                                    if (Event.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.event_ = readEnum;
                                    }
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.serviceInfo_ = readString;
                                } else if (readTag == 26) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.targetInfo_ = readString2;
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
                    synchronized (AtomsProto$ContentCaptureServiceEvents.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.event_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getServiceInfo());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeStringSize(3, getTargetInfo());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getServiceInfo() {
        return this.serviceInfo_;
    }

    public String getTargetInfo() {
        return this.targetInfo_;
    }

    public boolean hasEvent() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasServiceInfo() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTargetInfo() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.event_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getServiceInfo());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getTargetInfo());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
