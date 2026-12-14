package com.android.os;

import android.stats.docsui.CopyMoveOpMode;
import android.stats.docsui.FileOperation;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DocsUIFileOperationCopyMoveModeReported extends GeneratedMessageLite<AtomsProto$DocsUIFileOperationCopyMoveModeReported, Builder> implements AtomsProto$DocsUIFileOperationCopyMoveModeReportedOrBuilder {
    private static final AtomsProto$DocsUIFileOperationCopyMoveModeReported DEFAULT_INSTANCE = new AtomsProto$DocsUIFileOperationCopyMoveModeReported();
    private static volatile Parser<AtomsProto$DocsUIFileOperationCopyMoveModeReported> PARSER;
    private int bitField0_;
    private int fileOp_ = 0;
    private int mode_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DocsUIFileOperationCopyMoveModeReported, Builder> implements AtomsProto$DocsUIFileOperationCopyMoveModeReportedOrBuilder {
        private Builder() {
            super(AtomsProto$DocsUIFileOperationCopyMoveModeReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DocsUIFileOperationCopyMoveModeReported() {
    }

    public static Parser<AtomsProto$DocsUIFileOperationCopyMoveModeReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DocsUIFileOperationCopyMoveModeReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DocsUIFileOperationCopyMoveModeReported atomsProto$DocsUIFileOperationCopyMoveModeReported = (AtomsProto$DocsUIFileOperationCopyMoveModeReported) obj2;
                this.fileOp_ = visitor.visitInt(hasFileOp(), this.fileOp_, atomsProto$DocsUIFileOperationCopyMoveModeReported.hasFileOp(), atomsProto$DocsUIFileOperationCopyMoveModeReported.fileOp_);
                this.mode_ = visitor.visitInt(hasMode(), this.mode_, atomsProto$DocsUIFileOperationCopyMoveModeReported.hasMode(), atomsProto$DocsUIFileOperationCopyMoveModeReported.mode_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DocsUIFileOperationCopyMoveModeReported.bitField0_;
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
                                if (FileOperation.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.fileOp_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (CopyMoveOpMode.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.mode_ = readEnum2;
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
                    synchronized (AtomsProto$DocsUIFileOperationCopyMoveModeReported.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.fileOp_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.mode_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasFileOp() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasMode() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.fileOp_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.mode_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
