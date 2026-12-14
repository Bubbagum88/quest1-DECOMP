package com.android.os;

import android.stats.connectivity.NetworkStackEventData;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$NetworkStackReported extends GeneratedMessageLite<AtomsProto$NetworkStackReported, Builder> implements AtomsProto$NetworkStackReportedOrBuilder {
    private static final AtomsProto$NetworkStackReported DEFAULT_INSTANCE = new AtomsProto$NetworkStackReported();
    private static volatile Parser<AtomsProto$NetworkStackReported> PARSER;
    private int bitField0_;
    private int eventId_ = 0;
    private NetworkStackEventData networkStackEvent_;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NetworkStackReported, Builder> implements AtomsProto$NetworkStackReportedOrBuilder {
        private Builder() {
            super(AtomsProto$NetworkStackReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NetworkStackReported() {
    }

    public static Parser<AtomsProto$NetworkStackReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NetworkStackReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$NetworkStackReported atomsProto$NetworkStackReported = (AtomsProto$NetworkStackReported) obj2;
                this.eventId_ = visitor.visitInt(hasEventId(), this.eventId_, atomsProto$NetworkStackReported.hasEventId(), atomsProto$NetworkStackReported.eventId_);
                this.networkStackEvent_ = (NetworkStackEventData) visitor.visitMessage(this.networkStackEvent_, atomsProto$NetworkStackReported.networkStackEvent_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$NetworkStackReported.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.eventId_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                NetworkStackEventData.Builder builder = (this.bitField0_ & 2) == 2 ? this.networkStackEvent_.toBuilder() : null;
                                this.networkStackEvent_ = (NetworkStackEventData) codedInputStream.readMessage(NetworkStackEventData.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((NetworkStackEventData.Builder) this.networkStackEvent_);
                                    this.networkStackEvent_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 2;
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
                    synchronized (AtomsProto$NetworkStackReported.class) {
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

    public NetworkStackEventData getNetworkStackEvent() {
        NetworkStackEventData networkStackEventData = this.networkStackEvent_;
        return networkStackEventData == null ? NetworkStackEventData.getDefaultInstance() : networkStackEventData;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.eventId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeMessageSize(2, getNetworkStackEvent());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasEventId() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.eventId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeMessage(2, getNetworkStackEvent());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
