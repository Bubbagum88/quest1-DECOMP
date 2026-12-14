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
public final class AtomsProto$IsolatedUidChanged extends GeneratedMessageLite<AtomsProto$IsolatedUidChanged, Builder> implements AtomsProto$IsolatedUidChangedOrBuilder {
    private static final AtomsProto$IsolatedUidChanged DEFAULT_INSTANCE = new AtomsProto$IsolatedUidChanged();
    private static volatile Parser<AtomsProto$IsolatedUidChanged> PARSER;
    private int bitField0_;
    private int parentUid_ = 0;
    private int isolatedUid_ = 0;
    private int event_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$IsolatedUidChanged, Builder> implements AtomsProto$IsolatedUidChangedOrBuilder {
        private Builder() {
            super(AtomsProto$IsolatedUidChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Event implements Internal.EnumLite {
        REMOVED(0),
        CREATED(1);

        private static final Internal.EnumLiteMap<Event> internalValueMap = new Internal.EnumLiteMap<Event>() { // from class: com.android.os.AtomsProto.IsolatedUidChanged.Event.1
        };
        private final int value;

        Event(int i) {
            this.value = i;
        }

        public static Event forNumber(int i) {
            if (i == 0) {
                return REMOVED;
            }
            if (i != 1) {
                return null;
            }
            return CREATED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$IsolatedUidChanged() {
    }

    public static Parser<AtomsProto$IsolatedUidChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$IsolatedUidChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$IsolatedUidChanged atomsProto$IsolatedUidChanged = (AtomsProto$IsolatedUidChanged) obj2;
                this.parentUid_ = visitor.visitInt(hasParentUid(), this.parentUid_, atomsProto$IsolatedUidChanged.hasParentUid(), atomsProto$IsolatedUidChanged.parentUid_);
                this.isolatedUid_ = visitor.visitInt(hasIsolatedUid(), this.isolatedUid_, atomsProto$IsolatedUidChanged.hasIsolatedUid(), atomsProto$IsolatedUidChanged.isolatedUid_);
                this.event_ = visitor.visitInt(hasEvent(), this.event_, atomsProto$IsolatedUidChanged.hasEvent(), atomsProto$IsolatedUidChanged.event_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$IsolatedUidChanged.bitField0_;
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
                                this.parentUid_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.isolatedUid_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                int readEnum = codedInputStream.readEnum();
                                if (Event.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.event_ = readEnum;
                                }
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
                    synchronized (AtomsProto$IsolatedUidChanged.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.parentUid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.isolatedUid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.event_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasEvent() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIsolatedUid() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasParentUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.parentUid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.isolatedUid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.event_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
