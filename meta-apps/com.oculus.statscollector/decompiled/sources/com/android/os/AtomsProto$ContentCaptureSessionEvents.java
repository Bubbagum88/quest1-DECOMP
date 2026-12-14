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
public final class AtomsProto$ContentCaptureSessionEvents extends GeneratedMessageLite<AtomsProto$ContentCaptureSessionEvents, Builder> implements AtomsProto$ContentCaptureSessionEventsOrBuilder {
    private static final AtomsProto$ContentCaptureSessionEvents DEFAULT_INSTANCE = new AtomsProto$ContentCaptureSessionEvents();
    private static volatile Parser<AtomsProto$ContentCaptureSessionEvents> PARSER;
    private int bitField0_;
    private int sessionId_ = 0;
    private int event_ = 0;
    private int stateFlags_ = 0;
    private String serviceInfo_ = "";
    private String appInfo_ = "";
    private boolean isChildSession_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ContentCaptureSessionEvents, Builder> implements AtomsProto$ContentCaptureSessionEventsOrBuilder {
        private Builder() {
            super(AtomsProto$ContentCaptureSessionEvents.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Event implements Internal.EnumLite {
        UNKNOWN(0),
        ON_SESSION_STARTED(1),
        ON_SESSION_FINISHED(2),
        SESSION_NOT_CREATED(3);

        private static final Internal.EnumLiteMap<Event> internalValueMap = new Internal.EnumLiteMap<Event>() { // from class: com.android.os.AtomsProto.ContentCaptureSessionEvents.Event.1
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
                return ON_SESSION_STARTED;
            }
            if (i == 2) {
                return ON_SESSION_FINISHED;
            }
            if (i != 3) {
                return null;
            }
            return SESSION_NOT_CREATED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ContentCaptureSessionEvents() {
    }

    public static Parser<AtomsProto$ContentCaptureSessionEvents> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ContentCaptureSessionEvents();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ContentCaptureSessionEvents atomsProto$ContentCaptureSessionEvents = (AtomsProto$ContentCaptureSessionEvents) obj2;
                this.sessionId_ = visitor.visitInt(hasSessionId(), this.sessionId_, atomsProto$ContentCaptureSessionEvents.hasSessionId(), atomsProto$ContentCaptureSessionEvents.sessionId_);
                this.event_ = visitor.visitInt(hasEvent(), this.event_, atomsProto$ContentCaptureSessionEvents.hasEvent(), atomsProto$ContentCaptureSessionEvents.event_);
                this.stateFlags_ = visitor.visitInt(hasStateFlags(), this.stateFlags_, atomsProto$ContentCaptureSessionEvents.hasStateFlags(), atomsProto$ContentCaptureSessionEvents.stateFlags_);
                this.serviceInfo_ = visitor.visitString(hasServiceInfo(), this.serviceInfo_, atomsProto$ContentCaptureSessionEvents.hasServiceInfo(), atomsProto$ContentCaptureSessionEvents.serviceInfo_);
                this.appInfo_ = visitor.visitString(hasAppInfo(), this.appInfo_, atomsProto$ContentCaptureSessionEvents.hasAppInfo(), atomsProto$ContentCaptureSessionEvents.appInfo_);
                this.isChildSession_ = visitor.visitBoolean(hasIsChildSession(), this.isChildSession_, atomsProto$ContentCaptureSessionEvents.hasIsChildSession(), atomsProto$ContentCaptureSessionEvents.isChildSession_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ContentCaptureSessionEvents.bitField0_;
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
                                this.sessionId_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                int readEnum = codedInputStream.readEnum();
                                if (Event.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.event_ = readEnum;
                                }
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.stateFlags_ = codedInputStream.readInt32();
                            } else if (readTag == 34) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.serviceInfo_ = readString;
                            } else if (readTag == 42) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.appInfo_ = readString2;
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.isChildSession_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$ContentCaptureSessionEvents.class) {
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

    public String getAppInfo() {
        return this.appInfo_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.sessionId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeEnumSize(2, this.event_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.stateFlags_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getServiceInfo());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeStringSize(5, getAppInfo());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeBoolSize(6, this.isChildSession_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getServiceInfo() {
        return this.serviceInfo_;
    }

    public boolean hasAppInfo() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasEvent() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasIsChildSession() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasServiceInfo() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasSessionId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasStateFlags() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.sessionId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.event_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.stateFlags_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getServiceInfo());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getAppInfo());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.isChildSession_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
