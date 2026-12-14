package com.android.os;

import com.android.os.AtomsProto$PowerProfileProto;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$PowerProfile extends GeneratedMessageLite<AtomsProto$PowerProfile, Builder> implements AtomsProto$PowerProfileOrBuilder {
    private static final AtomsProto$PowerProfile DEFAULT_INSTANCE = new AtomsProto$PowerProfile();
    private static volatile Parser<AtomsProto$PowerProfile> PARSER;
    private int bitField0_;
    private AtomsProto$PowerProfileProto powerProfile_;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PowerProfile, Builder> implements AtomsProto$PowerProfileOrBuilder {
        private Builder() {
            super(AtomsProto$PowerProfile.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PowerProfile() {
    }

    public static Parser<AtomsProto$PowerProfile> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PowerProfile();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PowerProfile atomsProto$PowerProfile = (AtomsProto$PowerProfile) obj2;
                this.powerProfile_ = (AtomsProto$PowerProfileProto) visitor.visitMessage(this.powerProfile_, atomsProto$PowerProfile.powerProfile_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PowerProfile.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 10) {
                                    AtomsProto$PowerProfileProto.Builder builder = (this.bitField0_ & 1) == 1 ? this.powerProfile_.toBuilder() : null;
                                    this.powerProfile_ = (AtomsProto$PowerProfileProto) codedInputStream.readMessage(AtomsProto$PowerProfileProto.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((AtomsProto$PowerProfileProto.Builder) this.powerProfile_);
                                        this.powerProfile_ = builder.buildPartial();
                                    }
                                    this.bitField0_ |= 1;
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
                    synchronized (AtomsProto$PowerProfile.class) {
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

    public AtomsProto$PowerProfileProto getPowerProfile() {
        AtomsProto$PowerProfileProto atomsProto$PowerProfileProto = this.powerProfile_;
        return atomsProto$PowerProfileProto == null ? AtomsProto$PowerProfileProto.getDefaultInstance() : atomsProto$PowerProfileProto;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeMessageSize = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeMessageSize(1, getPowerProfile()) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeMessageSize;
        return computeMessageSize;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeMessage(1, getPowerProfile());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
