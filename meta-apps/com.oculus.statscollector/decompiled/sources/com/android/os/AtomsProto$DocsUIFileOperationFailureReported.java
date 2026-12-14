package com.android.os;

import android.stats.docsui.Authority;
import android.stats.docsui.SubFileOperation;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DocsUIFileOperationFailureReported extends GeneratedMessageLite<AtomsProto$DocsUIFileOperationFailureReported, Builder> implements AtomsProto$DocsUIFileOperationFailureReportedOrBuilder {
    private static final AtomsProto$DocsUIFileOperationFailureReported DEFAULT_INSTANCE = new AtomsProto$DocsUIFileOperationFailureReported();
    private static volatile Parser<AtomsProto$DocsUIFileOperationFailureReported> PARSER;
    private int bitField0_;
    private int authority_ = 0;
    private int subOp_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DocsUIFileOperationFailureReported, Builder> implements AtomsProto$DocsUIFileOperationFailureReportedOrBuilder {
        private Builder() {
            super(AtomsProto$DocsUIFileOperationFailureReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DocsUIFileOperationFailureReported() {
    }

    public static Parser<AtomsProto$DocsUIFileOperationFailureReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DocsUIFileOperationFailureReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DocsUIFileOperationFailureReported atomsProto$DocsUIFileOperationFailureReported = (AtomsProto$DocsUIFileOperationFailureReported) obj2;
                this.authority_ = visitor.visitInt(hasAuthority(), this.authority_, atomsProto$DocsUIFileOperationFailureReported.hasAuthority(), atomsProto$DocsUIFileOperationFailureReported.authority_);
                this.subOp_ = visitor.visitInt(hasSubOp(), this.subOp_, atomsProto$DocsUIFileOperationFailureReported.hasSubOp(), atomsProto$DocsUIFileOperationFailureReported.subOp_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DocsUIFileOperationFailureReported.bitField0_;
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
                                if (Authority.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.authority_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (SubFileOperation.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.subOp_ = readEnum2;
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
                    synchronized (AtomsProto$DocsUIFileOperationFailureReported.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.authority_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.subOp_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAuthority() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSubOp() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.authority_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.subOp_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
